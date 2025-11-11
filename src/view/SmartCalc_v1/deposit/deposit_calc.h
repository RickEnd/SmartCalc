#ifndef DEPOSIT_CALC_H
#define DEPOSIT_CALC_H

#include <QDate>
#include <QWidget>
extern "C" {
#include "../../core/s21_calc.h"
}

namespace Ui {
class deposit_calc;
}

class deposit_calc : public QWidget {
  Q_OBJECT

 public:
  explicit deposit_calc(QWidget *parent = nullptr);
  ~deposit_calc();

 private slots:
  void on_pushButton_clicked();
  void print_row(deposit_s calculate, QDate temp_date, int row_count, int type);
  void set_print_date(QDate *print_date, QDate end_date);
  void on_pushButton_add_pay_clicked();
  void print_row_tax(int year, double doxod_year, double doxod_tax, double tax);

 private:
  Ui::deposit_calc *ui;
};

#endif  // DEPOSIT_CALC_H
