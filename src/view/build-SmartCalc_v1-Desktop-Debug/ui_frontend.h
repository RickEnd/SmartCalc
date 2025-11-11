/********************************************************************************
** Form generated from reading UI file 'frontend.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FRONTEND_H
#define UI_FRONTEND_H

#include <QtCore/QLocale>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SmartCalc
{
public:
    QWidget *centralwidget;
    QGroupBox *group_num;
    QPushButton *pushButton7;
    QPushButton *pushButton4;
    QPushButton *pushButton1;
    QPushButton *pushButton0;
    QPushButton *pushButton2;
    QPushButton *pushButton_dot;
    QPushButton *pushButton8;
    QPushButton *pushButton5;
    QPushButton *pushButton3;
    QPushButton *pushButton_enter;
    QPushButton *pushButton9;
    QPushButton *pushButton6;
    QLineEdit *input;
    QGroupBox *group_actions;
    QPushButton *pushButton_mul;
    QPushButton *pushButton_div;
    QPushButton *pushButton_add;
    QPushButton *pushButton_sub;
    QPushButton *pushButton_tan;
    QPushButton *pushButton_ln;
    QPushButton *pushButton_sin;
    QPushButton *pushButton_cos;
    QPushButton *pushButton_atan;
    QPushButton *pushButton_log;
    QPushButton *pushButton_asin;
    QPushButton *pushButton_acos;
    QPushButton *pushButton_sqrt;
    QPushButton *pushButton_step;
    QPushButton *pushButton_mod;
    QPushButton *pushButton_opbrack;
    QPushButton *pushButton_clbrack;
    QPushButton *pushButton_x;
    QPushButton *pushButton_unsub;
    QGroupBox *group_widgets;
    QPushButton *pushButton_plot;
    QPushButton *pushButton_credit;
    QPushButton *pushButton_deposit;
    QGroupBox *group_radio;
    QRadioButton *radioButton_rad;
    QRadioButton *radioButton_deg;
    QPushButton *pushButton_clear;
    QPushButton *pushButton_ac;
    QGroupBox *group_x_2;
    QLabel *label_x;
    QDoubleSpinBox *doubleSpin_x;
    QPushButton *pasxalka;

    void setupUi(QMainWindow *SmartCalc)
    {
        if (SmartCalc->objectName().isEmpty())
            SmartCalc->setObjectName(QString::fromUtf8("SmartCalc"));
        SmartCalc->resize(618, 396);
        SmartCalc->setMinimumSize(QSize(618, 396));
        SmartCalc->setMaximumSize(QSize(618, 456));
        QFont font;
        font.setFamily(QString::fromUtf8("Noto Sans Adlam"));
        font.setBold(false);
        font.setItalic(false);
        SmartCalc->setFont(font);
        SmartCalc->setMouseTracking(false);
        SmartCalc->setFocusPolicy(Qt::ClickFocus);
        SmartCalc->setTabShape(QTabWidget::Rounded);
        centralwidget = new QWidget(SmartCalc);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        group_num = new QGroupBox(centralwidget);
        group_num->setObjectName(QString::fromUtf8("group_num"));
        group_num->setGeometry(QRect(20, 80, 281, 161));
        pushButton7 = new QPushButton(group_num);
        pushButton7->setObjectName(QString::fromUtf8("pushButton7"));
        pushButton7->setGeometry(QRect(10, 30, 80, 26));
        pushButton7->setFocusPolicy(Qt::NoFocus);
        pushButton4 = new QPushButton(group_num);
        pushButton4->setObjectName(QString::fromUtf8("pushButton4"));
        pushButton4->setGeometry(QRect(10, 60, 80, 26));
        pushButton4->setFocusPolicy(Qt::NoFocus);
        pushButton1 = new QPushButton(group_num);
        pushButton1->setObjectName(QString::fromUtf8("pushButton1"));
        pushButton1->setGeometry(QRect(10, 90, 80, 26));
        pushButton1->setFocusPolicy(Qt::NoFocus);
        pushButton0 = new QPushButton(group_num);
        pushButton0->setObjectName(QString::fromUtf8("pushButton0"));
        pushButton0->setGeometry(QRect(10, 120, 80, 26));
        pushButton0->setFocusPolicy(Qt::NoFocus);
        pushButton2 = new QPushButton(group_num);
        pushButton2->setObjectName(QString::fromUtf8("pushButton2"));
        pushButton2->setGeometry(QRect(100, 90, 80, 26));
        pushButton2->setFocusPolicy(Qt::NoFocus);
        pushButton_dot = new QPushButton(group_num);
        pushButton_dot->setObjectName(QString::fromUtf8("pushButton_dot"));
        pushButton_dot->setGeometry(QRect(100, 120, 80, 26));
        pushButton_dot->setFocusPolicy(Qt::NoFocus);
        pushButton8 = new QPushButton(group_num);
        pushButton8->setObjectName(QString::fromUtf8("pushButton8"));
        pushButton8->setGeometry(QRect(100, 30, 80, 26));
        pushButton8->setFocusPolicy(Qt::NoFocus);
        pushButton5 = new QPushButton(group_num);
        pushButton5->setObjectName(QString::fromUtf8("pushButton5"));
        pushButton5->setGeometry(QRect(100, 60, 80, 26));
        pushButton5->setFocusPolicy(Qt::NoFocus);
        pushButton3 = new QPushButton(group_num);
        pushButton3->setObjectName(QString::fromUtf8("pushButton3"));
        pushButton3->setGeometry(QRect(190, 90, 80, 26));
        pushButton3->setFocusPolicy(Qt::NoFocus);
        pushButton_enter = new QPushButton(group_num);
        pushButton_enter->setObjectName(QString::fromUtf8("pushButton_enter"));
        pushButton_enter->setGeometry(QRect(190, 120, 80, 26));
        pushButton_enter->setFocusPolicy(Qt::NoFocus);
        pushButton9 = new QPushButton(group_num);
        pushButton9->setObjectName(QString::fromUtf8("pushButton9"));
        pushButton9->setGeometry(QRect(190, 30, 80, 26));
        pushButton9->setFocusPolicy(Qt::NoFocus);
        pushButton6 = new QPushButton(group_num);
        pushButton6->setObjectName(QString::fromUtf8("pushButton6"));
        pushButton6->setGeometry(QRect(190, 60, 80, 26));
        pushButton6->setFocusPolicy(Qt::NoFocus);
        input = new QLineEdit(centralwidget);
        input->setObjectName(QString::fromUtf8("input"));
        input->setGeometry(QRect(20, 50, 521, 26));
        input->setFont(font);
        input->setFocusPolicy(Qt::ClickFocus);
        input->setAcceptDrops(false);
        input->setMaxLength(255);
        input->setFrame(true);
        input->setDragEnabled(false);
        input->setReadOnly(true);
        group_actions = new QGroupBox(centralwidget);
        group_actions->setObjectName(QString::fromUtf8("group_actions"));
        group_actions->setGeometry(QRect(310, 80, 281, 251));
        pushButton_mul = new QPushButton(group_actions);
        pushButton_mul->setObjectName(QString::fromUtf8("pushButton_mul"));
        pushButton_mul->setGeometry(QRect(10, 30, 80, 26));
        pushButton_mul->setFocusPolicy(Qt::NoFocus);
        pushButton_div = new QPushButton(group_actions);
        pushButton_div->setObjectName(QString::fromUtf8("pushButton_div"));
        pushButton_div->setGeometry(QRect(10, 60, 80, 26));
        pushButton_div->setFocusPolicy(Qt::NoFocus);
        pushButton_add = new QPushButton(group_actions);
        pushButton_add->setObjectName(QString::fromUtf8("pushButton_add"));
        pushButton_add->setGeometry(QRect(10, 90, 80, 26));
        pushButton_add->setFocusPolicy(Qt::NoFocus);
        pushButton_sub = new QPushButton(group_actions);
        pushButton_sub->setObjectName(QString::fromUtf8("pushButton_sub"));
        pushButton_sub->setGeometry(QRect(10, 120, 80, 26));
        pushButton_sub->setFocusPolicy(Qt::NoFocus);
        pushButton_tan = new QPushButton(group_actions);
        pushButton_tan->setObjectName(QString::fromUtf8("pushButton_tan"));
        pushButton_tan->setGeometry(QRect(100, 90, 80, 26));
        pushButton_tan->setFocusPolicy(Qt::NoFocus);
        pushButton_ln = new QPushButton(group_actions);
        pushButton_ln->setObjectName(QString::fromUtf8("pushButton_ln"));
        pushButton_ln->setGeometry(QRect(100, 120, 80, 26));
        pushButton_ln->setFocusPolicy(Qt::NoFocus);
        pushButton_sin = new QPushButton(group_actions);
        pushButton_sin->setObjectName(QString::fromUtf8("pushButton_sin"));
        pushButton_sin->setGeometry(QRect(100, 30, 80, 26));
        pushButton_sin->setFocusPolicy(Qt::NoFocus);
        pushButton_cos = new QPushButton(group_actions);
        pushButton_cos->setObjectName(QString::fromUtf8("pushButton_cos"));
        pushButton_cos->setGeometry(QRect(100, 60, 80, 26));
        pushButton_cos->setFocusPolicy(Qt::NoFocus);
        pushButton_atan = new QPushButton(group_actions);
        pushButton_atan->setObjectName(QString::fromUtf8("pushButton_atan"));
        pushButton_atan->setGeometry(QRect(190, 90, 80, 26));
        pushButton_atan->setFocusPolicy(Qt::NoFocus);
        pushButton_log = new QPushButton(group_actions);
        pushButton_log->setObjectName(QString::fromUtf8("pushButton_log"));
        pushButton_log->setGeometry(QRect(190, 120, 80, 26));
        pushButton_log->setFocusPolicy(Qt::NoFocus);
        pushButton_asin = new QPushButton(group_actions);
        pushButton_asin->setObjectName(QString::fromUtf8("pushButton_asin"));
        pushButton_asin->setGeometry(QRect(190, 30, 80, 26));
        pushButton_asin->setFocusPolicy(Qt::NoFocus);
        pushButton_acos = new QPushButton(group_actions);
        pushButton_acos->setObjectName(QString::fromUtf8("pushButton_acos"));
        pushButton_acos->setGeometry(QRect(190, 60, 80, 26));
        pushButton_acos->setFocusPolicy(Qt::NoFocus);
        pushButton_sqrt = new QPushButton(group_actions);
        pushButton_sqrt->setObjectName(QString::fromUtf8("pushButton_sqrt"));
        pushButton_sqrt->setGeometry(QRect(190, 150, 80, 26));
        pushButton_sqrt->setFocusPolicy(Qt::NoFocus);
        pushButton_step = new QPushButton(group_actions);
        pushButton_step->setObjectName(QString::fromUtf8("pushButton_step"));
        pushButton_step->setGeometry(QRect(10, 150, 80, 26));
        pushButton_step->setFocusPolicy(Qt::NoFocus);
        pushButton_mod = new QPushButton(group_actions);
        pushButton_mod->setObjectName(QString::fromUtf8("pushButton_mod"));
        pushButton_mod->setGeometry(QRect(100, 150, 80, 26));
        pushButton_mod->setFocusPolicy(Qt::NoFocus);
        pushButton_opbrack = new QPushButton(group_actions);
        pushButton_opbrack->setObjectName(QString::fromUtf8("pushButton_opbrack"));
        pushButton_opbrack->setGeometry(QRect(100, 180, 80, 26));
        pushButton_opbrack->setFocusPolicy(Qt::NoFocus);
        pushButton_clbrack = new QPushButton(group_actions);
        pushButton_clbrack->setObjectName(QString::fromUtf8("pushButton_clbrack"));
        pushButton_clbrack->setGeometry(QRect(190, 180, 80, 26));
        pushButton_clbrack->setFocusPolicy(Qt::NoFocus);
        pushButton_x = new QPushButton(group_actions);
        pushButton_x->setObjectName(QString::fromUtf8("pushButton_x"));
        pushButton_x->setGeometry(QRect(190, 210, 80, 26));
        pushButton_x->setFocusPolicy(Qt::NoFocus);
        pushButton_unsub = new QPushButton(group_actions);
        pushButton_unsub->setObjectName(QString::fromUtf8("pushButton_unsub"));
        pushButton_unsub->setGeometry(QRect(10, 180, 80, 26));
        pushButton_unsub->setFocusPolicy(Qt::NoFocus);
        group_widgets = new QGroupBox(centralwidget);
        group_widgets->setObjectName(QString::fromUtf8("group_widgets"));
        group_widgets->setGeometry(QRect(20, 230, 281, 61));
        pushButton_plot = new QPushButton(group_widgets);
        pushButton_plot->setObjectName(QString::fromUtf8("pushButton_plot"));
        pushButton_plot->setGeometry(QRect(10, 30, 80, 26));
        pushButton_plot->setFocusPolicy(Qt::NoFocus);
        pushButton_plot->setCheckable(true);
        pushButton_credit = new QPushButton(group_widgets);
        pushButton_credit->setObjectName(QString::fromUtf8("pushButton_credit"));
        pushButton_credit->setGeometry(QRect(100, 30, 80, 26));
        pushButton_credit->setFocusPolicy(Qt::NoFocus);
        pushButton_deposit = new QPushButton(group_widgets);
        pushButton_deposit->setObjectName(QString::fromUtf8("pushButton_deposit"));
        pushButton_deposit->setGeometry(QRect(190, 30, 80, 26));
        pushButton_deposit->setFocusPolicy(Qt::NoFocus);
        group_radio = new QGroupBox(centralwidget);
        group_radio->setObjectName(QString::fromUtf8("group_radio"));
        group_radio->setGeometry(QRect(20, 0, 111, 41));
        radioButton_rad = new QRadioButton(group_radio);
        radioButton_rad->setObjectName(QString::fromUtf8("radioButton_rad"));
        radioButton_rad->setGeometry(QRect(0, 10, 102, 24));
        radioButton_rad->setFocusPolicy(Qt::NoFocus);
        radioButton_rad->setChecked(true);
        radioButton_deg = new QRadioButton(group_radio);
        radioButton_deg->setObjectName(QString::fromUtf8("radioButton_deg"));
        radioButton_deg->setGeometry(QRect(50, 10, 102, 24));
        radioButton_deg->setFocusPolicy(Qt::NoFocus);
        pushButton_clear = new QPushButton(centralwidget);
        pushButton_clear->setObjectName(QString::fromUtf8("pushButton_clear"));
        pushButton_clear->setGeometry(QRect(550, 50, 51, 26));
        pushButton_clear->setFocusPolicy(Qt::NoFocus);
        pushButton_ac = new QPushButton(centralwidget);
        pushButton_ac->setObjectName(QString::fromUtf8("pushButton_ac"));
        pushButton_ac->setGeometry(QRect(550, 20, 51, 26));
        pushButton_ac->setFocusPolicy(Qt::NoFocus);
        group_x_2 = new QGroupBox(centralwidget);
        group_x_2->setObjectName(QString::fromUtf8("group_x_2"));
        group_x_2->setGeometry(QRect(20, 300, 281, 61));
        label_x = new QLabel(group_x_2);
        label_x->setObjectName(QString::fromUtf8("label_x"));
        label_x->setGeometry(QRect(10, 20, 21, 41));
        doubleSpin_x = new QDoubleSpinBox(group_x_2);
        doubleSpin_x->setObjectName(QString::fromUtf8("doubleSpin_x"));
        doubleSpin_x->setGeometry(QRect(40, 30, 231, 27));
        doubleSpin_x->setFocusPolicy(Qt::ClickFocus);
        doubleSpin_x->setLocale(QLocale(QLocale::English, QLocale::UnitedKingdom));
        doubleSpin_x->setDecimals(7);
        doubleSpin_x->setMinimum(-99999999999.000000000000000);
        doubleSpin_x->setMaximum(99999999999.000000000000000);
        doubleSpin_x->setValue(21.000000000000000);
        pasxalka = new QPushButton(centralwidget);
        pasxalka->setObjectName(QString::fromUtf8("pasxalka"));
        pasxalka->setGeometry(QRect(450, 430, 141, 26));
        pasxalka->setFocusPolicy(Qt::NoFocus);
        SmartCalc->setCentralWidget(centralwidget);

        retranslateUi(SmartCalc);

        QMetaObject::connectSlotsByName(SmartCalc);
    } // setupUi

    void retranslateUi(QMainWindow *SmartCalc)
    {
        SmartCalc->setWindowTitle(QApplication::translate("SmartCalc", "SmartCalc v 1.0", nullptr));
        group_num->setTitle(QApplication::translate("SmartCalc", "Numeric", nullptr));
        pushButton7->setText(QApplication::translate("SmartCalc", "7", nullptr));
        pushButton4->setText(QApplication::translate("SmartCalc", "4", nullptr));
        pushButton1->setText(QApplication::translate("SmartCalc", "1", nullptr));
        pushButton0->setText(QApplication::translate("SmartCalc", "0", nullptr));
        pushButton2->setText(QApplication::translate("SmartCalc", "2", nullptr));
        pushButton_dot->setText(QApplication::translate("SmartCalc", ".", nullptr));
        pushButton8->setText(QApplication::translate("SmartCalc", "8", nullptr));
        pushButton5->setText(QApplication::translate("SmartCalc", "5", nullptr));
        pushButton3->setText(QApplication::translate("SmartCalc", "3", nullptr));
        pushButton_enter->setText(QApplication::translate("SmartCalc", "=", nullptr));
        pushButton9->setText(QApplication::translate("SmartCalc", "9", nullptr));
        pushButton6->setText(QApplication::translate("SmartCalc", "6", nullptr));
        input->setText(QApplication::translate("SmartCalc", "0", nullptr));
        group_actions->setTitle(QApplication::translate("SmartCalc", "Actions", nullptr));
        pushButton_mul->setText(QApplication::translate("SmartCalc", "*", nullptr));
        pushButton_div->setText(QApplication::translate("SmartCalc", "/", nullptr));
        pushButton_add->setText(QApplication::translate("SmartCalc", "+", nullptr));
        pushButton_sub->setText(QApplication::translate("SmartCalc", "-", nullptr));
        pushButton_tan->setText(QApplication::translate("SmartCalc", "tan(", nullptr));
        pushButton_ln->setText(QApplication::translate("SmartCalc", "ln(", nullptr));
        pushButton_sin->setText(QApplication::translate("SmartCalc", "sin(", nullptr));
        pushButton_cos->setText(QApplication::translate("SmartCalc", "cos(", nullptr));
        pushButton_atan->setText(QApplication::translate("SmartCalc", "atan(", nullptr));
        pushButton_log->setText(QApplication::translate("SmartCalc", "log(", nullptr));
        pushButton_asin->setText(QApplication::translate("SmartCalc", "asin(", nullptr));
        pushButton_acos->setText(QApplication::translate("SmartCalc", "acos(", nullptr));
        pushButton_sqrt->setText(QApplication::translate("SmartCalc", "sqrt(", nullptr));
        pushButton_step->setText(QApplication::translate("SmartCalc", "^", nullptr));
        pushButton_mod->setText(QApplication::translate("SmartCalc", "mod", nullptr));
        pushButton_opbrack->setText(QApplication::translate("SmartCalc", "(", nullptr));
        pushButton_clbrack->setText(QApplication::translate("SmartCalc", ")", nullptr));
        pushButton_x->setText(QApplication::translate("SmartCalc", "x", nullptr));
        pushButton_unsub->setText(QApplication::translate("SmartCalc", "-(", nullptr));
        group_widgets->setTitle(QApplication::translate("SmartCalc", "Widgets", nullptr));
        pushButton_plot->setText(QApplication::translate("SmartCalc", "Plot", nullptr));
        pushButton_credit->setText(QApplication::translate("SmartCalc", "Credit", nullptr));
        pushButton_deposit->setText(QApplication::translate("SmartCalc", "Deposit", nullptr));
        group_radio->setTitle(QString());
        radioButton_rad->setText(QApplication::translate("SmartCalc", "RAD", nullptr));
        radioButton_deg->setText(QApplication::translate("SmartCalc", "DEG", nullptr));
        pushButton_clear->setText(QApplication::translate("SmartCalc", "<", nullptr));
        pushButton_ac->setText(QApplication::translate("SmartCalc", "AC", nullptr));
        group_x_2->setTitle(QApplication::translate("SmartCalc", "x", nullptr));
        label_x->setText(QApplication::translate("SmartCalc", "X =", nullptr));
        pasxalka->setText(QApplication::translate("SmartCalc", "Andresha + Annie =", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SmartCalc: public Ui_SmartCalc {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FRONTEND_H
