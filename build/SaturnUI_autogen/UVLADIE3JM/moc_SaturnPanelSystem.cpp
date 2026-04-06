/****************************************************************************
** Meta object code from reading C++ file 'SaturnPanelSystem.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../src/SaturnPanelSystem.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'SaturnPanelSystem.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.10.2. It"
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
struct qt_meta_tag_ZN17PanelDockingLogicE_t {};
} // unnamed namespace

template <> constexpr inline auto PanelDockingLogic::qt_create_metaobjectdata<qt_meta_tag_ZN17PanelDockingLogicE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "PanelDockingLogic",
        "layoutBoundsChanged",
        "",
        "dockingHintChanged",
        "edgeThresholdChanged",
        "resolveDockTarget",
        "QVariantMap",
        "panelRect",
        "clampedFloatingRect",
        "QVariantList",
        "panels",
        "ignorePanelId",
        "dockedRect",
        "panelData",
        "dockSide",
        "updateDockingHint",
        "clearDockingHint",
        "layoutBounds",
        "dockingHint",
        "edgeThreshold"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'layoutBoundsChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'dockingHintChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'edgeThresholdChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'resolveDockTarget'
        QtMocHelpers::MethodData<QVariantMap(const QVariantMap &) const>(5, 2, QMC::AccessPublic, 0x80000000 | 6, {{
            { 0x80000000 | 6, 7 },
        }}),
        // Method 'clampedFloatingRect'
        QtMocHelpers::MethodData<QVariantMap(const QVariantMap &, const QVariantList &, const QString &) const>(8, 2, QMC::AccessPublic, 0x80000000 | 6, {{
            { 0x80000000 | 6, 7 }, { 0x80000000 | 9, 10 }, { QMetaType::QString, 11 },
        }}),
        // Method 'clampedFloatingRect'
        QtMocHelpers::MethodData<QVariantMap(const QVariantMap &, const QVariantList &) const>(8, 2, QMC::AccessPublic | QMC::MethodCloned, 0x80000000 | 6, {{
            { 0x80000000 | 6, 7 }, { 0x80000000 | 9, 10 },
        }}),
        // Method 'dockedRect'
        QtMocHelpers::MethodData<QVariantMap(const QVariantMap &, const QString &, const QVariantList &) const>(12, 2, QMC::AccessPublic, 0x80000000 | 6, {{
            { 0x80000000 | 6, 13 }, { QMetaType::QString, 14 }, { 0x80000000 | 9, 10 },
        }}),
        // Method 'updateDockingHint'
        QtMocHelpers::MethodData<void(const QVariantMap &)>(15, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 },
        }}),
        // Method 'clearDockingHint'
        QtMocHelpers::MethodData<void()>(16, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'layoutBounds'
        QtMocHelpers::PropertyData<QVariantMap>(17, 0x80000000 | 6, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 0),
        // property 'dockingHint'
        QtMocHelpers::PropertyData<QVariantMap>(18, 0x80000000 | 6, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 1),
        // property 'edgeThreshold'
        QtMocHelpers::PropertyData<int>(19, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 2),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<PanelDockingLogic, qt_meta_tag_ZN17PanelDockingLogicE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject PanelDockingLogic::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN17PanelDockingLogicE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN17PanelDockingLogicE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN17PanelDockingLogicE_t>.metaTypes,
    nullptr
} };

void PanelDockingLogic::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<PanelDockingLogic *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->layoutBoundsChanged(); break;
        case 1: _t->dockingHintChanged(); break;
        case 2: _t->edgeThresholdChanged(); break;
        case 3: { QVariantMap _r = _t->resolveDockTarget((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QVariantMap*>(_a[0]) = std::move(_r); }  break;
        case 4: { QVariantMap _r = _t->clampedFloatingRect((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3])));
            if (_a[0]) *reinterpret_cast<QVariantMap*>(_a[0]) = std::move(_r); }  break;
        case 5: { QVariantMap _r = _t->clampedFloatingRect((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[2])));
            if (_a[0]) *reinterpret_cast<QVariantMap*>(_a[0]) = std::move(_r); }  break;
        case 6: { QVariantMap _r = _t->dockedRect((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[3])));
            if (_a[0]) *reinterpret_cast<QVariantMap*>(_a[0]) = std::move(_r); }  break;
        case 7: _t->updateDockingHint((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 8: _t->clearDockingHint(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (PanelDockingLogic::*)()>(_a, &PanelDockingLogic::layoutBoundsChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (PanelDockingLogic::*)()>(_a, &PanelDockingLogic::dockingHintChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (PanelDockingLogic::*)()>(_a, &PanelDockingLogic::edgeThresholdChanged, 2))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QVariantMap*>(_v) = _t->layoutBounds(); break;
        case 1: *reinterpret_cast<QVariantMap*>(_v) = _t->dockingHint(); break;
        case 2: *reinterpret_cast<int*>(_v) = _t->edgeThreshold(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setLayoutBounds(*reinterpret_cast<QVariantMap*>(_v)); break;
        case 2: _t->setEdgeThreshold(*reinterpret_cast<int*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *PanelDockingLogic::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *PanelDockingLogic::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN17PanelDockingLogicE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int PanelDockingLogic::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 9)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 9)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 9;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    }
    return _id;
}

// SIGNAL 0
void PanelDockingLogic::layoutBoundsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void PanelDockingLogic::dockingHintChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void PanelDockingLogic::edgeThresholdChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}
namespace {
struct qt_meta_tag_ZN17PanelLayoutSystemE_t {};
} // unnamed namespace

template <> constexpr inline auto PanelLayoutSystem::qt_create_metaobjectdata<qt_meta_tag_ZN17PanelLayoutSystemE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "PanelLayoutSystem",
        "layoutBoundsChanged",
        "",
        "arrangedPanelsChanged",
        "arrangePanels",
        "QVariantList",
        "panels",
        "layoutBounds",
        "QVariantMap",
        "arrangedPanels"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'layoutBoundsChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'arrangedPanelsChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'arrangePanels'
        QtMocHelpers::MethodData<QVariantList(const QVariantList &)>(4, 2, QMC::AccessPublic, 0x80000000 | 5, {{
            { 0x80000000 | 5, 6 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'layoutBounds'
        QtMocHelpers::PropertyData<QVariantMap>(7, 0x80000000 | 8, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 0),
        // property 'arrangedPanels'
        QtMocHelpers::PropertyData<QVariantList>(9, 0x80000000 | 5, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 1),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<PanelLayoutSystem, qt_meta_tag_ZN17PanelLayoutSystemE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject PanelLayoutSystem::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN17PanelLayoutSystemE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN17PanelLayoutSystemE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN17PanelLayoutSystemE_t>.metaTypes,
    nullptr
} };

void PanelLayoutSystem::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<PanelLayoutSystem *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->layoutBoundsChanged(); break;
        case 1: _t->arrangedPanelsChanged(); break;
        case 2: { QVariantList _r = _t->arrangePanels((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QVariantList*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (PanelLayoutSystem::*)()>(_a, &PanelLayoutSystem::layoutBoundsChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (PanelLayoutSystem::*)()>(_a, &PanelLayoutSystem::arrangedPanelsChanged, 1))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QVariantMap*>(_v) = _t->layoutBounds(); break;
        case 1: *reinterpret_cast<QVariantList*>(_v) = _t->arrangedPanels(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setLayoutBounds(*reinterpret_cast<QVariantMap*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *PanelLayoutSystem::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *PanelLayoutSystem::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN17PanelLayoutSystemE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int PanelLayoutSystem::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 3)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 3)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 3;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    }
    return _id;
}

// SIGNAL 0
void PanelLayoutSystem::layoutBoundsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void PanelLayoutSystem::arrangedPanelsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}
namespace {
struct qt_meta_tag_ZN12PanelManagerE_t {};
} // unnamed namespace

template <> constexpr inline auto PanelManager::qt_create_metaobjectdata<qt_meta_tag_ZN12PanelManagerE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "PanelManager",
        "panelsChanged",
        "",
        "layoutBoundsChanged",
        "activePanelIdChanged",
        "dockingHintChanged",
        "bootstrapDefaultPanels",
        "restoreDefaultLayout",
        "panelById",
        "QVariantMap",
        "panelId",
        "setActivePanel",
        "toggleCollapsed",
        "setPanelVisible",
        "visible",
        "beginDrag",
        "updateDrag",
        "x",
        "y",
        "endDrag",
        "resizePanel",
        "width",
        "height",
        "detachPanel",
        "dockPanel",
        "dockSide",
        "relayout",
        "panels",
        "QVariantList",
        "layoutBounds",
        "activePanelId",
        "dockingHint",
        "dockingLogic",
        "layoutSystem"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'panelsChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'layoutBoundsChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'activePanelIdChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'dockingHintChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'bootstrapDefaultPanels'
        QtMocHelpers::MethodData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'restoreDefaultLayout'
        QtMocHelpers::MethodData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'panelById'
        QtMocHelpers::MethodData<QVariantMap(const QString &) const>(8, 2, QMC::AccessPublic, 0x80000000 | 9, {{
            { QMetaType::QString, 10 },
        }}),
        // Method 'setActivePanel'
        QtMocHelpers::MethodData<void(const QString &)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 10 },
        }}),
        // Method 'toggleCollapsed'
        QtMocHelpers::MethodData<void(const QString &)>(12, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 10 },
        }}),
        // Method 'setPanelVisible'
        QtMocHelpers::MethodData<void(const QString &, bool)>(13, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 10 }, { QMetaType::Bool, 14 },
        }}),
        // Method 'beginDrag'
        QtMocHelpers::MethodData<void(const QString &)>(15, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 10 },
        }}),
        // Method 'updateDrag'
        QtMocHelpers::MethodData<void(const QString &, double, double)>(16, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 10 }, { QMetaType::Double, 17 }, { QMetaType::Double, 18 },
        }}),
        // Method 'endDrag'
        QtMocHelpers::MethodData<void(const QString &)>(19, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 10 },
        }}),
        // Method 'resizePanel'
        QtMocHelpers::MethodData<void(const QString &, double, double)>(20, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 10 }, { QMetaType::Double, 21 }, { QMetaType::Double, 22 },
        }}),
        // Method 'detachPanel'
        QtMocHelpers::MethodData<void(const QString &)>(23, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 10 },
        }}),
        // Method 'dockPanel'
        QtMocHelpers::MethodData<void(const QString &, const QString &)>(24, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 10 }, { QMetaType::QString, 25 },
        }}),
        // Method 'relayout'
        QtMocHelpers::MethodData<void()>(26, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'panels'
        QtMocHelpers::PropertyData<QVariantList>(27, 0x80000000 | 28, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 0),
        // property 'layoutBounds'
        QtMocHelpers::PropertyData<QVariantMap>(29, 0x80000000 | 9, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 1),
        // property 'activePanelId'
        QtMocHelpers::PropertyData<QString>(30, QMetaType::QString, QMC::DefaultPropertyFlags, 2),
        // property 'dockingHint'
        QtMocHelpers::PropertyData<QVariantMap>(31, 0x80000000 | 9, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 3),
        // property 'dockingLogic'
        QtMocHelpers::PropertyData<QObject*>(32, QMetaType::QObjectStar, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'layoutSystem'
        QtMocHelpers::PropertyData<QObject*>(33, QMetaType::QObjectStar, QMC::DefaultPropertyFlags | QMC::Constant),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<PanelManager, qt_meta_tag_ZN12PanelManagerE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject PanelManager::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12PanelManagerE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12PanelManagerE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN12PanelManagerE_t>.metaTypes,
    nullptr
} };

void PanelManager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<PanelManager *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->panelsChanged(); break;
        case 1: _t->layoutBoundsChanged(); break;
        case 2: _t->activePanelIdChanged(); break;
        case 3: _t->dockingHintChanged(); break;
        case 4: _t->bootstrapDefaultPanels(); break;
        case 5: _t->restoreDefaultLayout(); break;
        case 6: { QVariantMap _r = _t->panelById((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QVariantMap*>(_a[0]) = std::move(_r); }  break;
        case 7: _t->setActivePanel((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 8: _t->toggleCollapsed((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 9: _t->setPanelVisible((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2]))); break;
        case 10: _t->beginDrag((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 11: _t->updateDrag((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[3]))); break;
        case 12: _t->endDrag((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 13: _t->resizePanel((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[3]))); break;
        case 14: _t->detachPanel((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 15: _t->dockPanel((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 16: _t->relayout(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (PanelManager::*)()>(_a, &PanelManager::panelsChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (PanelManager::*)()>(_a, &PanelManager::layoutBoundsChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (PanelManager::*)()>(_a, &PanelManager::activePanelIdChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (PanelManager::*)()>(_a, &PanelManager::dockingHintChanged, 3))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QVariantList*>(_v) = _t->panels(); break;
        case 1: *reinterpret_cast<QVariantMap*>(_v) = _t->layoutBounds(); break;
        case 2: *reinterpret_cast<QString*>(_v) = _t->activePanelId(); break;
        case 3: *reinterpret_cast<QVariantMap*>(_v) = _t->dockingHint(); break;
        case 4: *reinterpret_cast<QObject**>(_v) = _t->dockingLogic(); break;
        case 5: *reinterpret_cast<QObject**>(_v) = _t->layoutSystem(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 1: _t->setLayoutBounds(*reinterpret_cast<QVariantMap*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *PanelManager::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *PanelManager::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12PanelManagerE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int PanelManager::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 17)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 17;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 17)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 17;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    }
    return _id;
}

// SIGNAL 0
void PanelManager::panelsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void PanelManager::layoutBoundsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void PanelManager::activePanelIdChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void PanelManager::dockingHintChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}
QT_WARNING_POP
