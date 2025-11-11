/********************************************************************************
** Form generated from reading UI file 'credit_calc.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CREDIT_CALC_H
#define UI_CREDIT_CALC_H

#include <QtCore/QDate>
#include <QtCore/QLocale>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_credit_calc
{
public:
    QGroupBox *groupBox;
    QSpinBox *spin_term;
    QComboBox *combo_term;
    QDoubleSpinBox *spin_percentage;
    QComboBox *combo_type;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QPushButton *pushButton;
    QDoubleSpinBox *double_amount;
    QDateEdit *dateEdit;
    QLabel *label_5;
    QTableWidget *table_payment;

    void setupUi(QWidget *credit_calc)
    {
        if (credit_calc->objectName().isEmpty())
            credit_calc->setObjectName(QString::fromUtf8("credit_calc"));
        credit_calc->setWindowModality(Qt::NonModal);
        credit_calc->resize(711, 495);
        groupBox = new QGroupBox(credit_calc);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        groupBox->setGeometry(QRect(10, 10, 691, 241));
        QFont font;
        font.setFamily(QString::fromUtf8("Noto Sans Adlam"));
        groupBox->setFont(font);
        spin_term = new QSpinBox(groupBox);
        spin_term->setObjectName(QString::fromUtf8("spin_term"));
        spin_term->setGeometry(QRect(10, 100, 51, 27));
        spin_term->setMinimum(1);
        spin_term->setMaximum(100);
        combo_term = new QComboBox(groupBox);
        combo_term->addItem(QString());
        combo_term->addItem(QString());
        combo_term->setObjectName(QString::fromUtf8("combo_term"));
        combo_term->setGeometry(QRect(70, 100, 81, 26));
        spin_percentage = new QDoubleSpinBox(groupBox);
        spin_percentage->setObjectName(QString::fromUtf8("spin_percentage"));
        spin_percentage->setGeometry(QRect(10, 150, 62, 27));
        spin_percentage->setLocale(QLocale(QLocale::English, QLocale::UnitedKingdom));
        spin_percentage->setMinimum(0.010000000000000);
        spin_percentage->setMaximum(999.000000000000000);
        spin_percentage->setValue(10.000000000000000);
        combo_type = new QComboBox(groupBox);
        combo_type->addItem(QString());
        combo_type->addItem(QString());
        combo_type->setObjectName(QString::fromUtf8("combo_type"));
        combo_type->setGeometry(QRect(10, 200, 201, 26));
        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(10, 30, 101, 18));
        label_2 = new QLabel(groupBox);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(10, 80, 101, 18));
        label_3 = new QLabel(groupBox);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(10, 130, 101, 18));
        label_4 = new QLabel(groupBox);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(10, 180, 101, 18));
        pushButton = new QPushButton(groupBox);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(230, 200, 80, 26));
        pushButton->setFont(font);
        double_amount = new QDoubleSpinBox(groupBox);
        double_amount->setObjectName(QString::fromUtf8("double_amount"));
        double_amount->setGeometry(QRect(10, 50, 211, 27));
        double_amount->setLocale(QLocale(QLocale::English, QLocale::UnitedKingdom));
        double_amount->setWrapping(false);
        double_amount->setMinimum(1.000000000000000);
        double_amount->setMaximum(99999999999.000000000000000);
        double_amount->setSingleStep(100000.000000000000000);
        double_amount->setValue(100000.000000000000000);
        dateEdit = new QDateEdit(groupBox);
        dateEdit->setObjectName(QString::fromUtf8("dateEdit"));
        dateEdit->setGeometry(QRect(230, 50, 110, 27));
        dateEdit->setDateTime(QDateTime(QDate(2024, 1, 1), QTime(6, 0, 0)));
        dateEdit->setCurrentSection(QDateTimeEdit::MonthSection);
        dateEdit->setDate(QDate(2024, 1, 1));
        label_5 = new QLabel(groupBox);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(230, 30, 111, 18));
        table_payment = new QTableWidget(credit_calc);
        table_payment->setObjectName(QString::fromUtf8("table_payment"));
        table_payment->setGeometry(QRect(10, 260, 691, 221));

        retranslateUi(credit_calc);

        QMetaObject::connectSlotsByName(credit_calc);
    } // setupUi

    void retranslateUi(QWidget *credit_calc)
    {
        credit_calc->setWindowTitle(QApplication::translate("credit_calc", "Credit Calc", nullptr));
        groupBox->setTitle(QApplication::translate("credit_calc", "\320\237\320\260\321\200\320\260\320\274\320\265\321\202\321\200\321\213", nullptr));
        combo_term->setItemText(0, QApplication::translate("credit_calc", "\320\274\320\265\321\201\321\217\321\206", nullptr));
        combo_term->setItemText(1, QApplication::translate("credit_calc", "\320\263\320\276\320\264", nullptr));

        combo_type->setItemText(0, QApplication::translate("credit_calc", "\320\260\320\275\320\275\321\203\320\270\321\202\320\265\320\275\321\202\321\213\320\271", nullptr));
        combo_type->setItemText(1, QApplication::translate("credit_calc", "\320\264\320\270\321\204\321\204\320\265\321\200\320\265\320\275\321\206\320\270\321\200\320\276\320\262\320\260\320\275\320\275\321\213\320\271", nullptr));

        label->setText(QApplication::translate("credit_calc", "\320\241\321\203\320\274\320\274\320\260 \320\272\321\200\320\265\320\264\320\270\321\202\320\260", nullptr));
        label_2->setText(QApplication::translate("credit_calc", "\320\241\321\200\320\276\320\272", nullptr));
        label_3->setText(QApplication::translate("credit_calc", "\320\241\321\202\320\260\320\262\320\272\320\260 %", nullptr));
        label_4->setText(QApplication::translate("credit_calc", "\320\242\320\270\320\277 \320\277\320\273\320\260\321\202\320\265\320\266\320\260", nullptr));
        pushButton->setText(QApplication::translate("credit_calc", "\320\240\320\260\321\201\321\201\321\207\320\270\321\202\320\260\321\202\321\214", nullptr));
        label_5->setText(QApplication::translate("credit_calc", "\320\224\320\260\321\202\320\260 \320\277\320\276\320\273\321\203\321\207\320\265\320\275\320\270\321\217", nullptr));
    } // retranslateUi

};

namespace Ui {
    class credit_calc: public Ui_credit_calc {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CREDIT_CALC_H
