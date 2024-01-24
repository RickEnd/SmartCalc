#ifndef CREDIT_CALC_H
#define CREDIT_CALC_H

#include <QWidget>

namespace Ui {
class credit_calc;
}

class credit_calc : public QWidget {
  Q_OBJECT

 public:
  explicit credit_calc(QWidget *parent = nullptr);
  ~credit_calc();

 private slots:
  void on_pushButton_clicked();

 private:
  Ui::credit_calc *ui;
};

#endif  // CREDIT_CALC_H
