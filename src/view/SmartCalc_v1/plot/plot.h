#ifndef PLOT_H
#define PLOT_H

#include <QWidget>
extern "C" {
#include "../../../core/s21_calc.h"
}

namespace Ui {
class plot;
}

class plot : public QWidget {
  Q_OBJECT

 public:
  explicit plot(QWidget *parent = nullptr);
  ~plot();

 public slots:
  void plot_slot(QString expression, int type);

 private slots:
  void set_graph(double x_min, double x_max, double y_min, double y_max,
                 const char *c_expression, int type);

 private:
  Ui::plot *ui;
};

#endif  // PLOT_H
