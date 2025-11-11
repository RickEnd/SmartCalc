/********************************************************************************
** Form generated from reading UI file 'plot.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PLOT_H
#define UI_PLOT_H

#include <QtCore/QLocale>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QWidget>
#include "qcustomplot.h"

QT_BEGIN_NAMESPACE

class Ui_plot
{
public:
    QGroupBox *groupBox;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_7;
    QLineEdit *line_xmax_2;
    QDoubleSpinBox *double_x_min;
    QDoubleSpinBox *double_x_max;
    QCustomPlot *widget;
    QGroupBox *groupBox_2;
    QLabel *label_5;
    QLabel *label_6;
    QDoubleSpinBox *double_y_max;
    QDoubleSpinBox *double_y_min;

    void setupUi(QWidget *plot)
    {
        if (plot->objectName().isEmpty())
            plot->setObjectName(QString::fromUtf8("plot"));
        plot->setWindowModality(Qt::NonModal);
        plot->setEnabled(true);
        plot->resize(510, 497);
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(plot->sizePolicy().hasHeightForWidth());
        plot->setSizePolicy(sizePolicy);
        plot->setContextMenuPolicy(Qt::NoContextMenu);
        plot->setAutoFillBackground(false);
        plot->setLocale(QLocale(QLocale::English, QLocale::UnitedKingdom));
        groupBox = new QGroupBox(plot);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        groupBox->setGeometry(QRect(10, 360, 241, 131));
        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(10, 30, 41, 21));
        label_2 = new QLabel(groupBox);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(10, 60, 41, 21));
        label_7 = new QLabel(groupBox);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setGeometry(QRect(10, 90, 51, 21));
        line_xmax_2 = new QLineEdit(groupBox);
        line_xmax_2->setObjectName(QString::fromUtf8("line_xmax_2"));
        line_xmax_2->setGeometry(QRect(60, 90, 113, 26));
        line_xmax_2->setReadOnly(true);
        double_x_min = new QDoubleSpinBox(groupBox);
        double_x_min->setObjectName(QString::fromUtf8("double_x_min"));
        double_x_min->setGeometry(QRect(60, 30, 171, 27));
        double_x_min->setMinimum(-100000.000000000000000);
        double_x_min->setMaximum(100000.000000000000000);
        double_x_min->setSingleStep(1.000000000000000);
        double_x_min->setValue(-21.000000000000000);
        double_x_max = new QDoubleSpinBox(groupBox);
        double_x_max->setObjectName(QString::fromUtf8("double_x_max"));
        double_x_max->setGeometry(QRect(60, 60, 171, 27));
        double_x_max->setMinimum(-100000.000000000000000);
        double_x_max->setMaximum(100000.000000000000000);
        double_x_max->setValue(21.000000000000000);
        widget = new QCustomPlot(plot);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setGeometry(QRect(10, 10, 491, 351));
        groupBox_2 = new QGroupBox(plot);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        groupBox_2->setGeometry(QRect(260, 360, 241, 91));
        label_5 = new QLabel(groupBox_2);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(10, 30, 41, 21));
        label_6 = new QLabel(groupBox_2);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setGeometry(QRect(10, 60, 41, 21));
        double_y_max = new QDoubleSpinBox(groupBox_2);
        double_y_max->setObjectName(QString::fromUtf8("double_y_max"));
        double_y_max->setGeometry(QRect(50, 60, 171, 27));
        double_y_max->setMinimum(-100000.000000000000000);
        double_y_max->setMaximum(100000.000000000000000);
        double_y_max->setValue(21.000000000000000);
        double_y_min = new QDoubleSpinBox(groupBox_2);
        double_y_min->setObjectName(QString::fromUtf8("double_y_min"));
        double_y_min->setGeometry(QRect(50, 30, 171, 27));
        double_y_min->setMinimum(-100000.000000000000000);
        double_y_min->setMaximum(100000.000000000000000);
        double_y_min->setSingleStep(1.000000000000000);
        double_y_min->setValue(-21.000000000000000);

        retranslateUi(plot);

        QMetaObject::connectSlotsByName(plot);
    } // setupUi

    void retranslateUi(QWidget *plot)
    {
        plot->setWindowTitle(QApplication::translate("plot", "Plot", nullptr));
        groupBox->setTitle(QApplication::translate("plot", "X", nullptr));
        label->setText(QApplication::translate("plot", "X min", nullptr));
        label_2->setText(QApplication::translate("plot", "X max", nullptr));
        label_7->setText(QApplication::translate("plot", "X step ", nullptr));
        line_xmax_2->setText(QString());
        groupBox_2->setTitle(QApplication::translate("plot", "Y", nullptr));
        label_5->setText(QApplication::translate("plot", "Y min", nullptr));
        label_6->setText(QApplication::translate("plot", "Y max", nullptr));
    } // retranslateUi

};

namespace Ui {
    class plot: public Ui_plot {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PLOT_H
