/****************************************************************************
** Meta object code from reading C++ file 'timer_module_plugin.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.9.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../src/timer_module_plugin.h"
#include <QtCore/qmetatype.h>
#include <QtCore/qplugin.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'timer_module_plugin.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.9.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN17TimerModulePluginE_t {};
} // unnamed namespace

template <> constexpr inline auto TimerModulePlugin::qt_create_metaobjectdata<qt_meta_tag_ZN17TimerModulePluginE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "TimerModulePlugin",
        "eventResponse",
        "",
        "eventName",
        "QVariantList",
        "args",
        "version",
        "initLogos",
        "LogosAPI*",
        "api",
        "start",
        "stop",
        "reset",
        "addLap",
        "getElapsedMs",
        "getLaps",
        "getIsRunning"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'eventResponse'
        QtMocHelpers::SignalData<void(const QString &, const QVariantList &)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 3 }, { 0x80000000 | 4, 5 },
        }}),
        // Method 'version'
        QtMocHelpers::MethodData<QString() const>(6, 2, QMC::AccessPublic, QMetaType::QString),
        // Method 'initLogos'
        QtMocHelpers::MethodData<void(LogosAPI *)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 8, 9 },
        }}),
        // Method 'start'
        QtMocHelpers::MethodData<void() const>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'stop'
        QtMocHelpers::MethodData<void() const>(11, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'reset'
        QtMocHelpers::MethodData<void() const>(12, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'addLap'
        QtMocHelpers::MethodData<void() const>(13, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'getElapsedMs'
        QtMocHelpers::MethodData<qint64() const>(14, 2, QMC::AccessPublic, QMetaType::LongLong),
        // Method 'getLaps'
        QtMocHelpers::MethodData<QVariantList() const>(15, 2, QMC::AccessPublic, 0x80000000 | 4),
        // Method 'getIsRunning'
        QtMocHelpers::MethodData<bool() const>(16, 2, QMC::AccessPublic, QMetaType::Bool),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<TimerModulePlugin, qt_meta_tag_ZN17TimerModulePluginE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject TimerModulePlugin::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN17TimerModulePluginE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN17TimerModulePluginE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN17TimerModulePluginE_t>.metaTypes,
    nullptr
} };

void TimerModulePlugin::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<TimerModulePlugin *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->eventResponse((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QVariantList>>(_a[2]))); break;
        case 1: { QString _r = _t->version();
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 2: _t->initLogos((*reinterpret_cast< std::add_pointer_t<LogosAPI*>>(_a[1]))); break;
        case 3: _t->start(); break;
        case 4: _t->stop(); break;
        case 5: _t->reset(); break;
        case 6: _t->addLap(); break;
        case 7: { qint64 _r = _t->getElapsedMs();
            if (_a[0]) *reinterpret_cast< qint64*>(_a[0]) = std::move(_r); }  break;
        case 8: { QVariantList _r = _t->getLaps();
            if (_a[0]) *reinterpret_cast< QVariantList*>(_a[0]) = std::move(_r); }  break;
        case 9: { bool _r = _t->getIsRunning();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 2:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< LogosAPI* >(); break;
            }
            break;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (TimerModulePlugin::*)(const QString & , const QVariantList & )>(_a, &TimerModulePlugin::eventResponse, 0))
            return;
    }
}

const QMetaObject *TimerModulePlugin::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *TimerModulePlugin::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN17TimerModulePluginE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "PluginInterface"))
        return static_cast< PluginInterface*>(this);
    if (!strcmp(_clname, "com.example.PluginInterface"))
        return static_cast< PluginInterface*>(this);
    return QObject::qt_metacast(_clname);
}

int TimerModulePlugin::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    }
    return _id;
}

// SIGNAL 0
void TimerModulePlugin::eventResponse(const QString & _t1, const QVariantList & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1, _t2);
}

#ifdef QT_MOC_EXPORT_PLUGIN_V2
static constexpr unsigned char qt_pluginMetaDataV2_TimerModulePlugin[] = {
    0xbf, 
    // "IID"
    0x02,  0x78,  0x1b,  'c',  'o',  'm',  '.',  'e', 
    'x',  'a',  'm',  'p',  'l',  'e',  '.',  'P', 
    'l',  'u',  'g',  'i',  'n',  'I',  'n',  't', 
    'e',  'r',  'f',  'a',  'c',  'e', 
    // "className"
    0x03,  0x71,  'T',  'i',  'm',  'e',  'r',  'M', 
    'o',  'd',  'u',  'l',  'e',  'P',  'l',  'u', 
    'g',  'i',  'n', 
    // "MetaData"
    0x04,  0xa9,  0x66,  'a',  'u',  't',  'h',  'o', 
    'r',  0x6f,  'T',  'O',  'D',  'O',  ':',  ' ', 
    'Y',  'o',  'u',  'r',  ' ',  'N',  'a',  'm', 
    'e',  0x6c,  'c',  'a',  'p',  'a',  'b',  'i', 
    'l',  'i',  't',  'i',  'e',  's',  0x80,  0x68, 
    'c',  'a',  't',  'e',  'g',  'o',  'r',  'y', 
    0x67,  'g',  'e',  'n',  'e',  'r',  'a',  'l', 
    0x6c,  'd',  'e',  'p',  'e',  'n',  'd',  'e', 
    'n',  'c',  'i',  'e',  's',  0x80,  0x6b,  'd', 
    'e',  's',  'c',  'r',  'i',  'p',  't',  'i', 
    'o',  'n',  0x76,  'S',  't',  'o',  'p',  'w', 
    'a',  't',  'c',  'h',  ' ',  't',  'i',  'm', 
    'e',  'r',  ' ',  'm',  'o',  'd',  'u',  'l', 
    'e',  0x64,  'm',  'a',  'i',  'n',  0xa7,  0x6c, 
    'd',  'a',  'r',  'w',  'i',  'n',  '-',  'a', 
    'r',  'm',  '6',  '4',  0x78,  0x19,  't',  'i', 
    'm',  'e',  'r',  '_',  'm',  'o',  'd',  'u', 
    'l',  'e',  '_',  'p',  'l',  'u',  'g',  'i', 
    'n',  '.',  'd',  'y',  'l',  'i',  'b',  0x6d, 
    'd',  'a',  'r',  'w',  'i',  'n',  '-',  'x', 
    '8',  '6',  '_',  '6',  '4',  0x78,  0x19,  't', 
    'i',  'm',  'e',  'r',  '_',  'm',  'o',  'd', 
    'u',  'l',  'e',  '_',  'p',  'l',  'u',  'g', 
    'i',  'n',  '.',  'd',  'y',  'l',  'i',  'b', 
    0x6d,  'l',  'i',  'n',  'u',  'x',  '-',  'a', 
    'a',  'r',  'c',  'h',  '6',  '4',  0x76,  't', 
    'i',  'm',  'e',  'r',  '_',  'm',  'o',  'd', 
    'u',  'l',  'e',  '_',  'p',  'l',  'u',  'g', 
    'i',  'n',  '.',  's',  'o',  0x6b,  'l',  'i', 
    'n',  'u',  'x',  '-',  'a',  'm',  'd',  '6', 
    '4',  0x76,  't',  'i',  'm',  'e',  'r',  '_', 
    'm',  'o',  'd',  'u',  'l',  'e',  '_',  'p', 
    'l',  'u',  'g',  'i',  'n',  '.',  's',  'o', 
    0x6b,  'l',  'i',  'n',  'u',  'x',  '-',  'a', 
    'r',  'm',  '6',  '4',  0x76,  't',  'i',  'm', 
    'e',  'r',  '_',  'm',  'o',  'd',  'u',  'l', 
    'e',  '_',  'p',  'l',  'u',  'g',  'i',  'n', 
    '.',  's',  'o',  0x6c,  'l',  'i',  'n',  'u', 
    'x',  '-',  'x',  '8',  '6',  '_',  '6',  '4', 
    0x76,  't',  'i',  'm',  'e',  'r',  '_',  'm', 
    'o',  'd',  'u',  'l',  'e',  '_',  'p',  'l', 
    'u',  'g',  'i',  'n',  '.',  's',  'o',  0x6e, 
    'w',  'i',  'n',  'd',  'o',  'w',  's',  '-', 
    'x',  '8',  '6',  '_',  '6',  '4',  0x77,  't', 
    'i',  'm',  'e',  'r',  '_',  'm',  'o',  'd', 
    'u',  'l',  'e',  '_',  'p',  'l',  'u',  'g', 
    'i',  'n',  '.',  'd',  'l',  'l',  0x64,  'n', 
    'a',  'm',  'e',  0x6c,  't',  'i',  'm',  'e', 
    'r',  '_',  'm',  'o',  'd',  'u',  'l',  'e', 
    0x64,  't',  'y',  'p',  'e',  0x64,  'c',  'o', 
    'r',  'e',  0x67,  'v',  'e',  'r',  's',  'i', 
    'o',  'n',  0x65,  '0',  '.',  '1',  '.',  '0', 
    0xff, 
};
QT_MOC_EXPORT_PLUGIN_V2(TimerModulePlugin, TimerModulePlugin, qt_pluginMetaDataV2_TimerModulePlugin)
#else
QT_PLUGIN_METADATA_SECTION
Q_CONSTINIT static constexpr unsigned char qt_pluginMetaData_TimerModulePlugin[] = {
    'Q', 'T', 'M', 'E', 'T', 'A', 'D', 'A', 'T', 'A', ' ', '!',
    // metadata version, Qt version, architectural requirements
    0, QT_VERSION_MAJOR, QT_VERSION_MINOR, qPluginArchRequirements(),
    0xbf, 
    // "IID"
    0x02,  0x78,  0x1b,  'c',  'o',  'm',  '.',  'e', 
    'x',  'a',  'm',  'p',  'l',  'e',  '.',  'P', 
    'l',  'u',  'g',  'i',  'n',  'I',  'n',  't', 
    'e',  'r',  'f',  'a',  'c',  'e', 
    // "className"
    0x03,  0x71,  'T',  'i',  'm',  'e',  'r',  'M', 
    'o',  'd',  'u',  'l',  'e',  'P',  'l',  'u', 
    'g',  'i',  'n', 
    // "MetaData"
    0x04,  0xa9,  0x66,  'a',  'u',  't',  'h',  'o', 
    'r',  0x6f,  'T',  'O',  'D',  'O',  ':',  ' ', 
    'Y',  'o',  'u',  'r',  ' ',  'N',  'a',  'm', 
    'e',  0x6c,  'c',  'a',  'p',  'a',  'b',  'i', 
    'l',  'i',  't',  'i',  'e',  's',  0x80,  0x68, 
    'c',  'a',  't',  'e',  'g',  'o',  'r',  'y', 
    0x67,  'g',  'e',  'n',  'e',  'r',  'a',  'l', 
    0x6c,  'd',  'e',  'p',  'e',  'n',  'd',  'e', 
    'n',  'c',  'i',  'e',  's',  0x80,  0x6b,  'd', 
    'e',  's',  'c',  'r',  'i',  'p',  't',  'i', 
    'o',  'n',  0x76,  'S',  't',  'o',  'p',  'w', 
    'a',  't',  'c',  'h',  ' ',  't',  'i',  'm', 
    'e',  'r',  ' ',  'm',  'o',  'd',  'u',  'l', 
    'e',  0x64,  'm',  'a',  'i',  'n',  0xa7,  0x6c, 
    'd',  'a',  'r',  'w',  'i',  'n',  '-',  'a', 
    'r',  'm',  '6',  '4',  0x78,  0x19,  't',  'i', 
    'm',  'e',  'r',  '_',  'm',  'o',  'd',  'u', 
    'l',  'e',  '_',  'p',  'l',  'u',  'g',  'i', 
    'n',  '.',  'd',  'y',  'l',  'i',  'b',  0x6d, 
    'd',  'a',  'r',  'w',  'i',  'n',  '-',  'x', 
    '8',  '6',  '_',  '6',  '4',  0x78,  0x19,  't', 
    'i',  'm',  'e',  'r',  '_',  'm',  'o',  'd', 
    'u',  'l',  'e',  '_',  'p',  'l',  'u',  'g', 
    'i',  'n',  '.',  'd',  'y',  'l',  'i',  'b', 
    0x6d,  'l',  'i',  'n',  'u',  'x',  '-',  'a', 
    'a',  'r',  'c',  'h',  '6',  '4',  0x76,  't', 
    'i',  'm',  'e',  'r',  '_',  'm',  'o',  'd', 
    'u',  'l',  'e',  '_',  'p',  'l',  'u',  'g', 
    'i',  'n',  '.',  's',  'o',  0x6b,  'l',  'i', 
    'n',  'u',  'x',  '-',  'a',  'm',  'd',  '6', 
    '4',  0x76,  't',  'i',  'm',  'e',  'r',  '_', 
    'm',  'o',  'd',  'u',  'l',  'e',  '_',  'p', 
    'l',  'u',  'g',  'i',  'n',  '.',  's',  'o', 
    0x6b,  'l',  'i',  'n',  'u',  'x',  '-',  'a', 
    'r',  'm',  '6',  '4',  0x76,  't',  'i',  'm', 
    'e',  'r',  '_',  'm',  'o',  'd',  'u',  'l', 
    'e',  '_',  'p',  'l',  'u',  'g',  'i',  'n', 
    '.',  's',  'o',  0x6c,  'l',  'i',  'n',  'u', 
    'x',  '-',  'x',  '8',  '6',  '_',  '6',  '4', 
    0x76,  't',  'i',  'm',  'e',  'r',  '_',  'm', 
    'o',  'd',  'u',  'l',  'e',  '_',  'p',  'l', 
    'u',  'g',  'i',  'n',  '.',  's',  'o',  0x6e, 
    'w',  'i',  'n',  'd',  'o',  'w',  's',  '-', 
    'x',  '8',  '6',  '_',  '6',  '4',  0x77,  't', 
    'i',  'm',  'e',  'r',  '_',  'm',  'o',  'd', 
    'u',  'l',  'e',  '_',  'p',  'l',  'u',  'g', 
    'i',  'n',  '.',  'd',  'l',  'l',  0x64,  'n', 
    'a',  'm',  'e',  0x6c,  't',  'i',  'm',  'e', 
    'r',  '_',  'm',  'o',  'd',  'u',  'l',  'e', 
    0x64,  't',  'y',  'p',  'e',  0x64,  'c',  'o', 
    'r',  'e',  0x67,  'v',  'e',  'r',  's',  'i', 
    'o',  'n',  0x65,  '0',  '.',  '1',  '.',  '0', 
    0xff, 
};
QT_MOC_EXPORT_PLUGIN(TimerModulePlugin, TimerModulePlugin)
#endif  // QT_MOC_EXPORT_PLUGIN_V2

QT_WARNING_POP
