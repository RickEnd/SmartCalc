#include "credit_calc.h"

#include "../frontend.h"
#include "ui_credit_calc.h"

credit_calc::credit_calc(QWidget *parent)
    : QWidget(parent), ui(new Ui::credit_calc) {
  ui->setupUi(this);
  ui->table_payment->setColumnCount(5);
  ui->table_payment->setHorizontalHeaderLabels(QStringList()
                                               << "Месяц"
                                               << "Сумма платежа"
                                               << "Платеж по основному долгу"
                                               << "Платеж по процентам"
                                               << "Остаток долга");
  ui->table_payment->resizeColumnsToContents();
  ui->table_payment->setRowCount(5);
  ui->dateEdit->setDate(QDate::currentDate());
}

credit_calc::~credit_calc() { delete ui; }

void credit_calc::on_pushButton_clicked() {
  credit_s calculate;

  calculate.full_summ_credit = ui->double_amount->value();
  calculate.summ_credit = calculate.full_summ_credit;
  calculate.percent_year = ui->spin_percentage->value();
  calculate.count_months = ui->combo_term->currentIndex()
                               ? ui->spin_term->value() * 12
                               : ui->spin_term->value();
  calculate.type = ui->combo_type->currentIndex();

  ui->table_payment->setRowCount(calculate.count_months + 1);

  double all_months = 0, all_body = 0, all_percent = 0;

  QDate cur_date = ui->dateEdit->date().addMonths(1);
  for (int i = 0; i < calculate.count_months; i++) {
    s21_credit_go(&calculate);
    for (int j = 0; j < 5; j++) {
      QTableWidgetItem *temp_cell;
      switch (j) {
        case 0:
          temp_cell = new QTableWidgetItem(cur_date.toString("dd.MM.yyyy"));
          break;
        case 1:
          temp_cell = new QTableWidgetItem(
              QString::number(calculate.month_payment, 'f', 2));
          break;
        case 2:
          temp_cell = new QTableWidgetItem(
              QString::number(calculate.body_payment, 'f', 2));
          break;
        case 3:
          temp_cell = new QTableWidgetItem(
              QString::number(calculate.percent_payment, 'f', 2));
          break;
        case 4:
          temp_cell = new QTableWidgetItem(
              QString::number(calculate.summ_credit, 'f', 2));
          break;
      }

      ui->table_payment->setItem(i, j, temp_cell);
    }
    all_months += calculate.month_payment;
    all_body += calculate.body_payment;
    all_percent += calculate.percent_payment;
    cur_date = cur_date.addMonths(1);
  }
  for (int j = 0; j < 5; j++) {
    QTableWidgetItem *temp_cell;
    switch (j) {
      case 0:
        temp_cell = new QTableWidgetItem("Итого:");
        break;
      case 1:
        temp_cell = new QTableWidgetItem(QString::number(all_months, 'f', 2));
        break;
      case 2:
        temp_cell = new QTableWidgetItem(QString::number(all_body, 'f', 2));
        break;
      case 3:
        temp_cell = new QTableWidgetItem(QString::number(all_percent, 'f', 2));
        break;
      case 4:
        temp_cell = new QTableWidgetItem("-");
        break;
    }
    ui->table_payment->setItem(calculate.count_months, j, temp_cell);
  }
  ui->table_payment->resizeColumnsToContents();
}
