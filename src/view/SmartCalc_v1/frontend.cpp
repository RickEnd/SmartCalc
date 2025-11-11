#include "frontend.h"

#include "./ui_frontend.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::SmartCalc) {
  ui->setupUi(this);
  QFont font("Noto Sans", 10);

  ui->pushButton_plot->setCheckable(true);
  ui->pushButton_deposit->setCheckable(true);
  ui->pushButton_credit->setCheckable(true);

  plot_window = new plot(this);
  plot_window->hide();
  plot_window->setWindowFlag(Qt::WindowType::FramelessWindowHint);
  plot_window->setWindowFlag(Qt::Dialog);
  plot_window->setFont(font);

  credit_window = new credit_calc(this);
  credit_window->hide();
  credit_window->setWindowFlag(Qt::WindowType::FramelessWindowHint);
  credit_window->setWindowFlag(Qt::Dialog);
  credit_window->setFont(font);

  deposit_window = new deposit_calc(this);
  deposit_window->hide();
  deposit_window->setWindowFlag(Qt::WindowType::FramelessWindowHint);
  deposit_window->setWindowFlag(Qt::Dialog);
  deposit_window->setFont(font);

  connect(ui->pushButton0, SIGNAL(clicked()), this, SLOT(input_number()));
  connect(ui->pushButton1, SIGNAL(clicked()), this, SLOT(input_number()));
  connect(ui->pushButton2, SIGNAL(clicked()), this, SLOT(input_number()));
  connect(ui->pushButton3, SIGNAL(clicked()), this, SLOT(input_number()));
  connect(ui->pushButton4, SIGNAL(clicked()), this, SLOT(input_number()));
  connect(ui->pushButton5, SIGNAL(clicked()), this, SLOT(input_number()));
  connect(ui->pushButton6, SIGNAL(clicked()), this, SLOT(input_number()));
  connect(ui->pushButton7, SIGNAL(clicked()), this, SLOT(input_number()));
  connect(ui->pushButton8, SIGNAL(clicked()), this, SLOT(input_number()));
  connect(ui->pushButton9, SIGNAL(clicked()), this, SLOT(input_number()));
  connect(ui->pushButton_dot, SIGNAL(clicked()), this, SLOT(input_number()));
  connect(ui->pushButton_sin, SIGNAL(clicked()), this, SLOT(input_action()));
  connect(ui->pushButton_cos, SIGNAL(clicked()), this, SLOT(input_action()));
  connect(ui->pushButton_asin, SIGNAL(clicked()), this, SLOT(input_action()));
  connect(ui->pushButton_acos, SIGNAL(clicked()), this, SLOT(input_action()));
  connect(ui->pushButton_tan, SIGNAL(clicked()), this, SLOT(input_action()));
  connect(ui->pushButton_atan, SIGNAL(clicked()), this, SLOT(input_action()));
  connect(ui->pushButton_mod, SIGNAL(clicked()), this, SLOT(input_action()));
  connect(ui->pushButton_div, SIGNAL(clicked()), this, SLOT(input_action()));
  connect(ui->pushButton_mul, SIGNAL(clicked()), this, SLOT(input_action()));
  connect(ui->pushButton_add, SIGNAL(clicked()), this, SLOT(input_action()));
  connect(ui->pushButton_sub, SIGNAL(clicked()), this, SLOT(input_action()));
  connect(ui->pushButton_step, SIGNAL(clicked()), this, SLOT(input_action()));
  connect(ui->pushButton_sqrt, SIGNAL(clicked()), this, SLOT(input_action()));
  connect(ui->pushButton_log, SIGNAL(clicked()), this, SLOT(input_action()));
  connect(ui->pushButton_ln, SIGNAL(clicked()), this, SLOT(input_action()));
  connect(ui->pushButton_clbrack, SIGNAL(clicked()), this,
          SLOT(input_action()));
  connect(ui->pushButton_opbrack, SIGNAL(clicked()), this,
          SLOT(input_action()));
  connect(ui->pushButton_x, SIGNAL(clicked()), this, SLOT(input_action()));
  connect(ui->pushButton_unsub, SIGNAL(clicked()), this, SLOT(input_action()));
  connect(ui->pushButton_enter, SIGNAL(clicked()), this,
          SLOT(input_calculate()));
  connect(ui->pushButton_clear, SIGNAL(clicked()), this, SLOT(clear()));
  connect(ui->pushButton_ac, SIGNAL(clicked()), this, SLOT(clear()));
  connect(ui->pushButton_plot, SIGNAL(clicked()), this, SLOT(open_windows()));
  connect(ui->pushButton_credit, SIGNAL(clicked()), this, SLOT(open_windows()));
  connect(ui->pushButton_deposit, SIGNAL(clicked()), this,
          SLOT(open_windows()));
}

MainWindow::~MainWindow() { delete ui; }

void MainWindow::input_number() {
  QPushButton *numb = (QPushButton *)sender();
  if (ui->input->text() == "invalid expression" || ui->input->text() == "0")
    ui->input->setText("");
  if (ui->input->text().isEmpty() && numb->text() == '.')
    ui->input->setText("0.");
  else {
    QString expression;
    if (!ui->input->text().isEmpty())
      if (ui->input->text()[ui->input->text().length() - 1].isDigit() ||
          ui->input->text()[ui->input->text().length() - 1] == '.' ||
          ui->input->text()[ui->input->text().length() - 1] == ' ')
        expression = (ui->input->text() + numb->text());
      else
        expression = (ui->input->text() + ' ' + numb->text());
    else
      expression = (ui->input->text() + numb->text());
    ui->input->setText(expression);
  }
}

void MainWindow::input_action() {
  QPushButton *act = (QPushButton *)sender();
  if (ui->input->text() == "invalid expression") ui->input->setText("0");
  if (ui->input->text() == "0" &&
      (act->text() == "*" || act->text() == "/" || act->text() == "+" ||
       act->text() == "-" || act->text() == "^" || act->text() == "mod"))
    ui->input->setText("0");
  else if (ui->input->text() == "0")
    ui->input->setText("");
  QString expression;
  expression = (ui->input->text() + ' ' + act->text());

  ui->input->setText(expression);
}

void MainWindow::input_calculate() {
  double x_val = 0;
  QPushButton *act = (QPushButton *)sender();
  setlocale(LC_NUMERIC, "C");
  QString expression;
  expression = (ui->input->text());
  if (act->text() == "=") {
    if (expression.contains('X')) x_val = ui->doubleSpin_x->value();

    QByteArray temp = expression.toLocal8Bit();
    const char *c_expression = temp.data();
    double result = 0;
    int err = controller(c_expression, &result,
                         ui->radioButton_deg->isChecked() ? 1 : 0, x_val);
    QString string_result;
    switch (err) {
      case 0:
        string_result = QString::number(result, 'f', 7);
        break;
      default:
        QMessageBox::warning(this, "Warning", "Invalid expression");
        break;
    }
    if (!err) ui->input->setText(string_result);
  } else {
    plot_window->plot_slot(expression,
                           ui->radioButton_deg->isChecked() ? 1 : 0);
  }
}

void MainWindow::clear() {
  QPushButton *numb = (QPushButton *)sender();
  if (ui->input->text() == "0" || numb->text() == "AC")
    ui->input->setText("0");
  else {
    QString expression = ui->input->text();
    if (!ui->input->text().isEmpty())
      if (ui->input->text().end()->isDigit() ||
          ui->input->text().endsWith('.')) {
        expression = (ui->input->text());
        expression.chop(1);
      } else {
        expression = (ui->input->text());
        int i = expression.length() - 1;
        while (!expression[i].isDigit() && expression[i] != '.' &&
               expression[i] != ' ' && i > 0)
          i--;
        expression.chop(ui->input->text().length() - i);
      }
    else
      expression = "0";
    if (expression.isEmpty()) expression = "0";
    ui->input->setText(expression);
  }
}

void MainWindow::open_windows() {
  plot_window->move(this->x() + 628, this->y() + 0);
  credit_window->move(this->x() + 628, this->y() + 0);
  deposit_window->move(this->x() + 628, this->y() + 0);

  QPushButton *open_win = (QPushButton *)sender();
  if (open_win->text() == "Plot") {
    if (open_win->isChecked()) {
      ui->group_x_2->hide();
      plot_window->show();
      credit_window->hide();
      deposit_window->hide();
      ui->pushButton_credit->setChecked(false);
      ui->pushButton_deposit->setChecked(false);
      ui->pushButton_enter->setText("draw");
    } else {
      ui->group_x_2->show();
      plot_window->hide();
      ui->pushButton_enter->setText("=");
    }
  } else if (open_win->text() == "Credit") {
    if (open_win->isChecked()) {
      ui->group_x_2->show();
      credit_window->show();
      deposit_window->hide();
      ui->pushButton_enter->setText("=");
      plot_window->hide();
      ui->pushButton_plot->setChecked(false);
      ui->pushButton_deposit->setChecked(false);
    } else {
      credit_window->hide();
    }
  } else if (open_win->text() == "Deposit") {
    if (open_win->isChecked()) {
      ui->group_x_2->show();
      deposit_window->show();
      ui->pushButton_enter->setText("=");
      plot_window->hide();
      credit_window->hide();
      ui->pushButton_plot->setChecked(false);
      ui->pushButton_credit->setChecked(false);
    } else {
      deposit_window->hide();
    }
  }
}

void MainWindow::on_pasxalka_clicked() {
  ui->input->setText(
      "sqrt( cos( x * 1.5 ) ) * cos( 100 * x ) + sqrt( sqrt( x ^ 2 ) ) "
      "- 3.14 / 4 * ( 4 - x ^ 2 ) ^ 0.01");
}

void MainWindow::on_pushButton_plot_clicked()
{

}
