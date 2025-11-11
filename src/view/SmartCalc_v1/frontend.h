#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QMessageBox>
#include <QVector>
extern "C" {
#include "../../core/s21_calc.h"
}
#include "credit/credit_calc.h"
#include "deposit/deposit_calc.h"
#include "plot/plot.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class SmartCalc;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow {
  Q_OBJECT

 public:
  MainWindow(QWidget *parent = nullptr);
  ~MainWindow();

 public slots:

 private:
  Ui::SmartCalc *ui;
  plot *plot_window;
  credit_calc *credit_window;
  deposit_calc *deposit_window;

 private slots:
  void input_number();
  void input_action();
  void input_calculate();
  void clear();
  void open_windows();
  void on_pasxalka_clicked();
  void on_pushButton_plot_clicked();
};
#endif  // MAINWINDOW_H
