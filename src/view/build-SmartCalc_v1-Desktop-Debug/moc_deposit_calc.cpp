/****************************************************************************
** Meta object code from reading C++ file 'deposit_calc.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.8)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../SmartCalc_v1/deposit/deposit_calc.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'deposit_calc.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.8. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_deposit_calc_t {
    QByteArrayData data[19];
    char stringdata0[207];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_deposit_calc_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_deposit_calc_t qt_meta_stringdata_deposit_calc = {
    {
QT_MOC_LITERAL(0, 0, 12), // "deposit_calc"
QT_MOC_LITERAL(1, 13, 21), // "on_pushButton_clicked"
QT_MOC_LITERAL(2, 35, 0), // ""
QT_MOC_LITERAL(3, 36, 9), // "print_row"
QT_MOC_LITERAL(4, 46, 9), // "deposit_s"
QT_MOC_LITERAL(5, 56, 9), // "calculate"
QT_MOC_LITERAL(6, 66, 9), // "temp_date"
QT_MOC_LITERAL(7, 76, 9), // "row_count"
QT_MOC_LITERAL(8, 86, 4), // "type"
QT_MOC_LITERAL(9, 91, 14), // "set_print_date"
QT_MOC_LITERAL(10, 106, 6), // "QDate*"
QT_MOC_LITERAL(11, 113, 10), // "print_date"
QT_MOC_LITERAL(12, 124, 8), // "end_date"
QT_MOC_LITERAL(13, 133, 29), // "on_pushButton_add_pay_clicked"
QT_MOC_LITERAL(14, 163, 13), // "print_row_tax"
QT_MOC_LITERAL(15, 177, 4), // "year"
QT_MOC_LITERAL(16, 182, 10), // "doxod_year"
QT_MOC_LITERAL(17, 193, 9), // "doxod_tax"
QT_MOC_LITERAL(18, 203, 3) // "tax"

    },
    "deposit_calc\0on_pushButton_clicked\0\0"
    "print_row\0deposit_s\0calculate\0temp_date\0"
    "row_count\0type\0set_print_date\0QDate*\0"
    "print_date\0end_date\0on_pushButton_add_pay_clicked\0"
    "print_row_tax\0year\0doxod_year\0doxod_tax\0"
    "tax"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_deposit_calc[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   39,    2, 0x08 /* Private */,
       3,    4,   40,    2, 0x08 /* Private */,
       9,    2,   49,    2, 0x08 /* Private */,
      13,    0,   54,    2, 0x08 /* Private */,
      14,    4,   55,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 4, QMetaType::QDate, QMetaType::Int, QMetaType::Int,    5,    6,    7,    8,
    QMetaType::Void, 0x80000000 | 10, QMetaType::QDate,   11,   12,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int, QMetaType::Double, QMetaType::Double, QMetaType::Double,   15,   16,   17,   18,

       0        // eod
};

void deposit_calc::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<deposit_calc *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->on_pushButton_clicked(); break;
        case 1: _t->print_row((*reinterpret_cast< deposit_s(*)>(_a[1])),(*reinterpret_cast< QDate(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3])),(*reinterpret_cast< int(*)>(_a[4]))); break;
        case 2: _t->set_print_date((*reinterpret_cast< QDate*(*)>(_a[1])),(*reinterpret_cast< QDate(*)>(_a[2]))); break;
        case 3: _t->on_pushButton_add_pay_clicked(); break;
        case 4: _t->print_row_tax((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< double(*)>(_a[2])),(*reinterpret_cast< double(*)>(_a[3])),(*reinterpret_cast< double(*)>(_a[4]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject deposit_calc::staticMetaObject = { {
    &QWidget::staticMetaObject,
    qt_meta_stringdata_deposit_calc.data,
    qt_meta_data_deposit_calc,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *deposit_calc::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *deposit_calc::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_deposit_calc.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int deposit_calc::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 5;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
