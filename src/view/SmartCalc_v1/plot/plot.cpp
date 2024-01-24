#include "plot.h"

#include "ui_plot.h"

plot::plot(QWidget *parent) : QWidget(parent), ui(new Ui::plot) {
  ui->setupUi(this);

  ui->widget->replot();
  ui->widget->setInteraction(QCP::iRangeZoom, true);
  ui->widget->setInteraction(QCP::iRangeDrag, true);
}

plot::~plot() { delete ui; }

void plot::plot_slot(QString expression, int type) {
  double x_min = ui->double_x_min->value(), x_max = ui->double_x_max->value(),
         y_min = ui->double_y_min->value(), y_max = ui->double_y_max->value();
  if (x_min >= x_max || y_min >= y_max) {
    QMessageBox::warning(this, "Warning", "Wrong values of Domain or Codomain");
  } else {
    ui->widget->clearGraphs();

    QByteArray temp = expression.toLocal8Bit();
    const char *c_expression = temp.data();
    double result = 0;
    int err = controller(c_expression, &result, type, 0);

    if (!err) {
      if (expression.contains('x')) {
        set_graph(x_min, x_max, y_min, y_max, c_expression, type);
      } else {
        QMessageBox::warning(this, "Warning", "Add X in expression");
      }
    } else {
      QMessageBox::warning(this, "Warning", "Invalid expression");
    }
  }
}

void plot::set_graph(double x_min, double x_max, double y_min, double y_max,
                     const char *c_expression, int type) {
  QVector<double> x, y;
  double h_step = (x_max - x_min) / 7500;
  y.clear();
  x.clear();
  int out_fl = 1;
  int gr = 0;
  double X_temp = x_min;
  double result = 0;
  QPen my_pen;
  if (strstr(c_expression,
             "sqrt( cos( x * 1.5 ) ) * cos( 100 * x ) + sqrt( sqrt( x ^ 2 ) ) "
             "- 3.14 / 4 * ( 4 - x ^ 2 ) ^ 0.01")) {
    my_pen.setColor(QColor(255, 184, 198));
    my_pen.setWidthF(2);
    y_min = -2;
    y_max = 2;
    x_min = -1;
    x_max = 1;
    X_temp = x_min;
    type = 0;
  }
  for (; X_temp <= x_max; X_temp += h_step) {
    controller(c_expression, &result, type, X_temp);
    if (result == result) {
      if (result > y_min && result < y_max) {
        y.push_back(result);
        x.push_back(X_temp);
        out_fl = 0;
      } else if (result <= y_min && !out_fl) {
        out_fl = 1;
        y.push_back(y_min);
        x.push_back(X_temp);
        ui->widget->addGraph();
        ui->widget->graph(gr++)->setData(x, y);
        y.clear();
        x.clear();
      } else if (result >= y_max && !out_fl) {
        out_fl = 1;
        y.push_back(y_max);
        x.push_back(X_temp);
        ui->widget->addGraph();
        ui->widget->graph(gr++)->setData(x, y);
        y.clear();
        x.clear();
      }
    }
  }
  ui->widget->addGraph();
  ui->widget->graph(gr++)->setData(x, y);
  if (strstr(c_expression,
             "sqrt( cos( x * 1.5 ) ) * cos( 100 * x ) + sqrt( sqrt( x ^ 2 ) ) "
             "- 3.14 / 4 * ( 4 - x ^ 2 ) ^ 0.01")) {
    ui->widget->graph(0)->setPen(my_pen);
    ui->widget->xAxis->setRange(-1.5, 1.5);
    ui->widget->yAxis->setRange(-1.5, 1.5);
  } else {
    ui->widget->xAxis->setRange(x_min, x_max);
    ui->widget->yAxis->setRange(y_min, y_max);
  }
  ui->widget->replot();
  ui->line_xmax_2->setText(QString::number(h_step));
}
