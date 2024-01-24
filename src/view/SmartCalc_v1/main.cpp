#include <locale.h>

#include <QApplication>
#include <QFile>
#include <QFont>

#include "frontend.h"

int main(int argc, char *argv[]) {
  QApplication a(argc, argv);
  MainWindow w;
  w.show();
  return a.exec();
}
