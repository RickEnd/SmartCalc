#include "deposit_calc.h"

#include "ui_deposit_calc.h"

deposit_calc::deposit_calc(QWidget *parent)
    : QWidget(parent), ui(new Ui::deposit_calc) {
  ui->setupUi(this);
  ui->table_deposit->setColumnCount(5);
  ui->table_deposit->setRowCount(1);
  ui->dateEdit->setDate(QDate::currentDate());
  ui->dateEdit_2->setDate(QDate::currentDate());

  ui->table_take_pay->setColumnCount(3);
  ui->table_take_pay->setRowCount(0);
  ui->table_take_pay->setHorizontalHeaderLabels(QStringList() << "Месяц"
                                                              << "Сумма"
                                                              << "Удалить");
  ui->table_deposit->setHorizontalHeaderLabels(QStringList()
                                               << "Месяц"
                                               << "Начислено процентов"
                                               << "Изм. баланса"
                                               << "Выплата"
                                               << "Баланс");

  ui->table_tax->setColumnCount(5);
  ui->table_tax->setRowCount(0);
  ui->table_tax->setHorizontalHeaderLabels(QStringList() << "Год"
                                                         << "Доход"
                                                         << "Вычет"
                                                         << "Доход после вычета"
                                                         << "Налог");
  ui->table_tax->resizeColumnsToContents();
  ui->table_take_pay->resizeColumnsToContents();
  ui->table_deposit->resizeColumnsToContents();
}

deposit_calc::~deposit_calc() { delete ui; }

void deposit_calc::on_pushButton_clicked() {
  deposit_s calculate;
  calculate.calculate_perc = 0;
  calculate.payment_perc = 0;
  calculate.summ_perc = 0;
  calculate.summ_payoff = 0;
  calculate.summ_add_deposit = 0;
  calculate.summ_deposit = 0;
  calculate.percent_year = ui->double_year_percent->value();
  double no_tax_summ = 1000000 * ui->double_cb->value() / 100;

  ui->table_deposit->clear();
  ui->table_deposit->setHorizontalHeaderLabels(QStringList()
                                               << "Месяц"
                                               << "Начислено процентов"
                                               << "Изм. баланса"
                                               << "Выплата"
                                               << "Баланс");

  ui->table_tax->clear();
  ui->table_tax->setHorizontalHeaderLabels(QStringList() << "Год"
                                                         << "Доход"
                                                         << "Вычет"
                                                         << "Доход после вычета"
                                                         << "Налог");
  ui->table_tax->setRowCount(0);
  int count_months = ui->combo_type_period->currentIndex()
                         ? ui->spin_period->value() * 12
                         : ui->spin_period->value();
  int row_count = 0;

  QDate start_date = ui->dateEdit->date();
  QDate end_date = start_date.addMonths(count_months);

  QDate print_date = start_date;
  set_print_date(&print_date, end_date);
  QDate tax_date = start_date;
  tax_date.setDate(start_date.year() + 1, 1, 1);

  double yearly_doxod = 0;
  double full_doxod = 0;

  for (QDate temp_date = start_date; temp_date.daysTo(end_date) >= 0;
       temp_date = temp_date.addDays(1)) {
    if (temp_date == start_date) {
      s21_deposit_go(&calculate, 2, temp_date.daysInYear(),
                     ui->double_sum_deposit->value());
      print_row(calculate, temp_date, row_count, 1);
      row_count++;
    } else {
      for (int i = 0; i < ui->table_take_pay->rowCount(); i++) {
        QDate tmpdate_take_off = QDate::fromString(
            ui->table_take_pay->item(i, 0)->text(), "dd.MM.yyyy");
        if (temp_date == tmpdate_take_off) {
          int err =
              s21_deposit_go(&calculate, 4, temp_date.daysInYear(),
                             ui->table_take_pay->item(i, 1)->text().toDouble());
          ui->table_deposit->setRowCount(row_count + 1);
          print_row(calculate, temp_date, row_count, 1);
          if (err) {
            ui->table_deposit->item(row_count, 2)->setBackground(Qt::red);
            ui->table_deposit->item(row_count, 2)->setForeground(Qt::black);
          }
          row_count++;
        }
      }
      if (temp_date != print_date && temp_date != end_date)
        s21_deposit_go(&calculate, 0, temp_date.daysInYear(), 0);
      else {
        s21_deposit_go(&calculate, 1 + ui->check_capitalization->checkState(),
                       temp_date.daysInYear(), 0);
        ui->table_deposit->setRowCount(row_count + 1);
        set_print_date(&print_date, end_date);
        print_row(calculate, temp_date, row_count, 0);
        row_count++;
        if (temp_date < tax_date) {
          yearly_doxod += calculate.summ_perc;
        }
        full_doxod += calculate.summ_perc;
      }
    }
    if (temp_date == tax_date || temp_date == end_date) {
      double doxod_tax = yearly_doxod - no_tax_summ;
      double tax = 0;
      if (doxod_tax > 0) {
        tax = doxod_tax * ui->double_tax->value() / 100;
      } else
        doxod_tax = 0;
      ui->table_tax->setRowCount(ui->table_tax->rowCount() + 1);
      print_row_tax(tax_date.year() - 1, yearly_doxod, doxod_tax, tax);
      tax_date = tax_date.addYears(1);
      yearly_doxod = 0;
    }
  }
  ui->table_deposit->setRowCount(ui->table_deposit->rowCount() + 1);
  for (int j = 0; j < 5; j++) {
    QTableWidgetItem *temp_cell;
    switch (j) {
      case 0:
        temp_cell = new QTableWidgetItem("Итого:");
        break;
      case 1:
        temp_cell = new QTableWidgetItem(QString::number(full_doxod, 'f', 2));
        break;
      case 2:
        temp_cell = new QTableWidgetItem("-");
        break;
      case 3:
        temp_cell = new QTableWidgetItem("-");
        break;
      case 4:
        temp_cell = new QTableWidgetItem(
            QString::number(calculate.summ_deposit, 'f', 2));
        break;
    }
    ui->table_deposit->setItem(row_count, j, temp_cell);
  }
  ui->table_deposit->resizeColumnsToContents();
}

void deposit_calc::set_print_date(QDate *print_date, QDate end_date) {
  switch (ui->combo_pay_period->currentIndex()) {
    case 0:
      *print_date = (*print_date).addDays(1);
      break;
    case 1:
      *print_date = (*print_date).addMonths(1);
      break;
    case 2:
      *print_date = (*print_date).addYears(1);
      break;
    case 3:
      *print_date = end_date;
      break;
    default:
      break;
  }
}

void deposit_calc::print_row(deposit_s calculate, QDate temp_date,
                             int row_count, int type) {
  for (int j = 0; j < 5; j++) {
    QTableWidgetItem *temp_cell = NULL;
    switch (j) {
      case 0:
        temp_cell = new QTableWidgetItem(temp_date.toString("dd.MM.yyyy"));
        break;
      case 1:
        temp_cell = new QTableWidgetItem(
            type ? "-" : QString::number(calculate.summ_perc, 'f', 2));
        break;
      case 2:
        temp_cell = new QTableWidgetItem(
            QString::number(calculate.summ_add_deposit, 'f', 2));
        break;
      case 3:
        temp_cell = new QTableWidgetItem(
            type ? "-" : QString::number(calculate.summ_payoff, 'f', 2));
        break;
      case 4:
        temp_cell = new QTableWidgetItem(
            QString::number(calculate.summ_deposit, 'f', 2));
        break;
    }
    ui->table_deposit->setItem(row_count, j, temp_cell);
  }
  if (ui->table_deposit->item(row_count, 2)->text().toDouble() > 0) {
    ui->table_deposit->item(row_count, 2)->setForeground(Qt::darkGreen);
  } else if (ui->table_deposit->item(row_count, 2)->text().toDouble() < 0) {
    ui->table_deposit->item(row_count, 2)->setForeground(Qt::darkRed);
  }
}

void deposit_calc::print_row_tax(int year, double doxod_year, double doxod_tax,
                                 double tax) {
  for (int j = 0; j < 5; j++) {
    QTableWidgetItem *temp_cell = NULL;
    switch (j) {
      case 0:
        temp_cell = new QTableWidgetItem(QString::number(year));
        break;
      case 1:
        temp_cell = new QTableWidgetItem(QString::number(doxod_year, 'f', 2));
        break;
      case 2:
        temp_cell = new QTableWidgetItem(
            QString::number(1000000 * ui->double_cb->value() / 100));
        break;
      case 3:
        temp_cell = new QTableWidgetItem(QString::number(doxod_tax, 'f', 2));
        break;
      case 4:
        temp_cell = new QTableWidgetItem(QString::number(tax, 'f', 2));
        break;
    }
    ui->table_tax->setItem(ui->table_tax->rowCount() - 1, j, temp_cell);
  }
  ui->table_tax->resizeColumnsToContents();
}

void deposit_calc::on_pushButton_add_pay_clicked() {
  ui->table_take_pay->setRowCount(ui->table_take_pay->rowCount() + 1);
  for (int j = 0; j < 3; j++) {
    QTableWidgetItem *temp_cell;
    switch (j) {
      case 0:
        temp_cell =
            new QTableWidgetItem(ui->dateEdit_2->date().toString("dd.MM.yyyy"));
        ui->table_take_pay->setItem(ui->table_take_pay->rowCount() - 1, j,
                                    temp_cell);
        break;
      case 1:
        temp_cell = new QTableWidgetItem(QString::number(
            ui->radioButton_add->isChecked() ? ui->double_pay_out->value()
                                             : -ui->double_pay_out->value(),
            'f', 2));
        ui->table_take_pay->setItem(ui->table_take_pay->rowCount() - 1, j,
                                    temp_cell);
        break;
      case 2:
        QPushButton *deleteButton = new QPushButton("Удалить");
        ui->table_take_pay->setCellWidget(ui->table_take_pay->rowCount() - 1, j,
                                          deleteButton);
        connect(deleteButton, &QPushButton::clicked, [=]() {
          int rowToDelete =
              ui->table_take_pay->indexAt(deleteButton->pos()).row();
          ui->table_take_pay->removeRow(rowToDelete);
        });
        break;
    }
  }
  ui->table_take_pay->resizeColumnsToContents();
  ui->table_take_pay->sortItems(0, Qt::AscendingOrder);
}
