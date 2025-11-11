/********************************************************************************
** Form generated from reading UI file 'deposit_calc.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DEPOSIT_CALC_H
#define UI_DEPOSIT_CALC_H

#include <QtCore/QLocale>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_deposit_calc
{
public:
    QGroupBox *groupBox;
    QDoubleSpinBox *double_sum_deposit;
    QSpinBox *spin_period;
    QDateEdit *dateEdit;
    QDoubleSpinBox *double_year_percent;
    QComboBox *combo_pay_period;
    QComboBox *combo_type_period;
    QDoubleSpinBox *double_cb;
    QCheckBox *check_capitalization;
    QPushButton *pushButton;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *label_5;
    QLabel *label_6;
    QLabel *label_7;
    QLabel *label_8;
    QLabel *label_9;
    QDoubleSpinBox *double_tax;
    QLabel *label_10;
    QTableWidget *table_deposit;
    QGroupBox *groupBox_2;
    QDateEdit *dateEdit_2;
    QDoubleSpinBox *double_pay_out;
    QRadioButton *radioButton_take;
    QRadioButton *radioButton_add;
    QPushButton *pushButton_add_pay;
    QLabel *label;
    QLabel *label_2;
    QTableWidget *table_take_pay;
    QTableWidget *table_tax;

    void setupUi(QWidget *deposit_calc)
    {
        if (deposit_calc->objectName().isEmpty())
            deposit_calc->setObjectName(QString::fromUtf8("deposit_calc"));
        deposit_calc->resize(547, 606);
        groupBox = new QGroupBox(deposit_calc);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        groupBox->setGeometry(QRect(10, 0, 271, 291));
        double_sum_deposit = new QDoubleSpinBox(groupBox);
        double_sum_deposit->setObjectName(QString::fromUtf8("double_sum_deposit"));
        double_sum_deposit->setGeometry(QRect(10, 40, 161, 27));
        double_sum_deposit->setLocale(QLocale(QLocale::English, QLocale::UnitedKingdom));
        double_sum_deposit->setMinimum(1.000000000000000);
        double_sum_deposit->setMaximum(99999999990000.000000000000000);
        double_sum_deposit->setValue(100000.000000000000000);
        spin_period = new QSpinBox(groupBox);
        spin_period->setObjectName(QString::fromUtf8("spin_period"));
        spin_period->setGeometry(QRect(10, 90, 42, 27));
        spin_period->setMinimum(1);
        spin_period->setMaximum(999);
        dateEdit = new QDateEdit(groupBox);
        dateEdit->setObjectName(QString::fromUtf8("dateEdit"));
        dateEdit->setGeometry(QRect(10, 140, 110, 27));
        double_year_percent = new QDoubleSpinBox(groupBox);
        double_year_percent->setObjectName(QString::fromUtf8("double_year_percent"));
        double_year_percent->setGeometry(QRect(10, 210, 71, 27));
        double_year_percent->setLocale(QLocale(QLocale::English, QLocale::UnitedKingdom));
        double_year_percent->setMinimum(0.010000000000000);
        double_year_percent->setMaximum(999.990000000000009);
        double_year_percent->setValue(10.000000000000000);
        combo_pay_period = new QComboBox(groupBox);
        combo_pay_period->addItem(QString());
        combo_pay_period->addItem(QString());
        combo_pay_period->addItem(QString());
        combo_pay_period->addItem(QString());
        combo_pay_period->setObjectName(QString::fromUtf8("combo_pay_period"));
        combo_pay_period->setGeometry(QRect(10, 260, 111, 26));
        combo_type_period = new QComboBox(groupBox);
        combo_type_period->addItem(QString());
        combo_type_period->addItem(QString());
        combo_type_period->setObjectName(QString::fromUtf8("combo_type_period"));
        combo_type_period->setGeometry(QRect(60, 90, 79, 26));
        double_cb = new QDoubleSpinBox(groupBox);
        double_cb->setObjectName(QString::fromUtf8("double_cb"));
        double_cb->setGeometry(QRect(130, 210, 61, 27));
        double_cb->setLocale(QLocale(QLocale::English, QLocale::UnitedKingdom));
        double_cb->setMinimum(0.010000000000000);
        double_cb->setValue(16.000000000000000);
        check_capitalization = new QCheckBox(groupBox);
        check_capitalization->setObjectName(QString::fromUtf8("check_capitalization"));
        check_capitalization->setGeometry(QRect(130, 260, 131, 24));
        pushButton = new QPushButton(groupBox);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(180, 40, 80, 26));
        label_3 = new QLabel(groupBox);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(10, 120, 90, 20));
        label_4 = new QLabel(groupBox);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(10, 70, 90, 20));
        label_5 = new QLabel(groupBox);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(10, 20, 90, 20));
        label_6 = new QLabel(groupBox);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setGeometry(QRect(10, 240, 221, 20));
        label_7 = new QLabel(groupBox);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setGeometry(QRect(10, 190, 121, 20));
        label_8 = new QLabel(groupBox);
        label_8->setObjectName(QString::fromUtf8("label_8"));
        label_8->setGeometry(QRect(10, 170, 251, 20));
        label_8->setAlignment(Qt::AlignCenter);
        label_9 = new QLabel(groupBox);
        label_9->setObjectName(QString::fromUtf8("label_9"));
        label_9->setGeometry(QRect(130, 190, 61, 20));
        double_tax = new QDoubleSpinBox(groupBox);
        double_tax->setObjectName(QString::fromUtf8("double_tax"));
        double_tax->setGeometry(QRect(200, 210, 61, 27));
        double_tax->setLocale(QLocale(QLocale::English, QLocale::UnitedKingdom));
        double_tax->setMaximum(999.899999999999977);
        double_tax->setValue(13.000000000000000);
        label_10 = new QLabel(groupBox);
        label_10->setObjectName(QString::fromUtf8("label_10"));
        label_10->setGeometry(QRect(200, 190, 50, 20));
        table_deposit = new QTableWidget(deposit_calc);
        table_deposit->setObjectName(QString::fromUtf8("table_deposit"));
        table_deposit->setGeometry(QRect(10, 300, 521, 211));
        groupBox_2 = new QGroupBox(deposit_calc);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        groupBox_2->setGeometry(QRect(290, 0, 241, 131));
        dateEdit_2 = new QDateEdit(groupBox_2);
        dateEdit_2->setObjectName(QString::fromUtf8("dateEdit_2"));
        dateEdit_2->setGeometry(QRect(10, 40, 101, 27));
        double_pay_out = new QDoubleSpinBox(groupBox_2);
        double_pay_out->setObjectName(QString::fromUtf8("double_pay_out"));
        double_pay_out->setGeometry(QRect(10, 90, 131, 27));
        double_pay_out->setLocale(QLocale(QLocale::English, QLocale::UnitedKingdom));
        double_pay_out->setMinimum(1.000000000000000);
        double_pay_out->setMaximum(999999999.000000000000000);
        double_pay_out->setValue(1000.000000000000000);
        radioButton_take = new QRadioButton(groupBox_2);
        radioButton_take->setObjectName(QString::fromUtf8("radioButton_take"));
        radioButton_take->setGeometry(QRect(120, 50, 111, 24));
        radioButton_add = new QRadioButton(groupBox_2);
        radioButton_add->setObjectName(QString::fromUtf8("radioButton_add"));
        radioButton_add->setGeometry(QRect(120, 30, 111, 24));
        radioButton_add->setChecked(true);
        pushButton_add_pay = new QPushButton(groupBox_2);
        pushButton_add_pay->setObjectName(QString::fromUtf8("pushButton_add_pay"));
        pushButton_add_pay->setGeometry(QRect(160, 90, 71, 26));
        label = new QLabel(groupBox_2);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(10, 20, 58, 20));
        label_2 = new QLabel(groupBox_2);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(10, 70, 58, 16));
        table_take_pay = new QTableWidget(deposit_calc);
        table_take_pay->setObjectName(QString::fromUtf8("table_take_pay"));
        table_take_pay->setGeometry(QRect(290, 140, 241, 151));
        table_tax = new QTableWidget(deposit_calc);
        table_tax->setObjectName(QString::fromUtf8("table_tax"));
        table_tax->setGeometry(QRect(10, 520, 371, 71));

        retranslateUi(deposit_calc);

        combo_pay_period->setCurrentIndex(1);
        combo_type_period->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(deposit_calc);
    } // setupUi

    void retranslateUi(QWidget *deposit_calc)
    {
        deposit_calc->setWindowTitle(QApplication::translate("deposit_calc", "Form", nullptr));
        groupBox->setTitle(QApplication::translate("deposit_calc", "\320\237\320\260\321\200\320\260\320\274\320\265\321\202\321\200\321\213 \320\262\320\272\320\273\320\260\320\264\320\260", nullptr));
        combo_pay_period->setItemText(0, QApplication::translate("deposit_calc", "\320\240\320\260\320\267 \320\262 \320\264\320\265\320\275\321\214", nullptr));
        combo_pay_period->setItemText(1, QApplication::translate("deposit_calc", "\320\240\320\260\320\267 \320\262 \320\274\320\265\321\201\321\217\321\206", nullptr));
        combo_pay_period->setItemText(2, QApplication::translate("deposit_calc", "\320\240\320\260\320\267 \320\262 \320\263\320\276\320\264", nullptr));
        combo_pay_period->setItemText(3, QApplication::translate("deposit_calc", "\320\222 \320\272\320\276\320\275\321\206\320\265 \321\201\321\200\320\276\320\272\320\260", nullptr));

        combo_type_period->setItemText(0, QApplication::translate("deposit_calc", "\320\274\320\265\321\201\321\217\321\206", nullptr));
        combo_type_period->setItemText(1, QApplication::translate("deposit_calc", "\320\263\320\276\320\264", nullptr));

        check_capitalization->setText(QApplication::translate("deposit_calc", "\320\232\320\260\320\277\320\270\321\202\320\260\320\273\320\270\320\267\320\260\321\206\320\270\321\217", nullptr));
        pushButton->setText(QApplication::translate("deposit_calc", "\320\240\320\260\321\201\321\207\320\270\321\202\320\260\321\202\321\214", nullptr));
        label_3->setText(QApplication::translate("deposit_calc", "\320\224\320\260\321\202\320\260 \320\262\320\272\320\273\320\260\320\264\320\260", nullptr));
        label_4->setText(QApplication::translate("deposit_calc", "\320\241\321\200\320\276\320\272 \320\262\320\272\320\273\320\260\320\264\320\260", nullptr));
        label_5->setText(QApplication::translate("deposit_calc", "\320\241\321\203\320\274\320\274\320\260 \320\262\320\272\320\273\320\260\320\264\320\260", nullptr));
        label_6->setText(QApplication::translate("deposit_calc", "\320\237\320\265\321\200\320\270\320\276\320\264\321\213 \320\262\321\213\320\277\320\273\320\260\321\202/\320\272\320\260\320\277\320\270\321\202\320\260\320\273\320\270\320\267\320\260\321\206\320\270\320\270", nullptr));
        label_7->setText(QApplication::translate("deposit_calc", "% \320\277\320\276 \320\262\320\272\320\273\320\260\320\264\321\203", nullptr));
        label_8->setText(QApplication::translate("deposit_calc", "\320\241\321\202\320\260\320\262\320\272\320\270", nullptr));
        label_9->setText(QApplication::translate("deposit_calc", "\320\232\320\273\321\216\321\207. \320\246\320\221", nullptr));
        label_10->setText(QApplication::translate("deposit_calc", "\320\235\320\260\320\273\320\276\320\263", nullptr));
        groupBox_2->setTitle(QApplication::translate("deposit_calc", "\320\237\320\276\320\277\320\276\320\273\320\275\320\265\320\275\320\270\321\217/\321\201\320\275\321\217\321\202\320\270\321\217", nullptr));
        radioButton_take->setText(QApplication::translate("deposit_calc", "\320\241\320\275\321\217\321\202\320\270\320\265", nullptr));
        radioButton_add->setText(QApplication::translate("deposit_calc", "\320\237\320\276\320\277\320\276\320\273\320\275\320\265\320\275\320\270\320\265", nullptr));
        pushButton_add_pay->setText(QApplication::translate("deposit_calc", "\320\224\320\276\320\261\320\260\320\262\320\270\321\202\321\214", nullptr));
        label->setText(QApplication::translate("deposit_calc", "\320\224\320\260\321\202\320\260", nullptr));
        label_2->setText(QApplication::translate("deposit_calc", "\320\241\321\203\320\274\320\274\320\260", nullptr));
    } // retranslateUi

};

namespace Ui {
    class deposit_calc: public Ui_deposit_calc {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DEPOSIT_CALC_H
