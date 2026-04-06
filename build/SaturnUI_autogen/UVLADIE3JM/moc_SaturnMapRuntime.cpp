/****************************************************************************
** Meta object code from reading C++ file 'SaturnMapRuntime.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../src/SaturnMapRuntime.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'SaturnMapRuntime.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN15MapLayerManagerE_t {};
} // unnamed namespace

template <> constexpr inline auto MapLayerManager::qt_create_metaobjectdata<qt_meta_tag_ZN15MapLayerManagerE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "MapLayerManager",
        "layerDefinitionsChanged",
        "",
        "activeLayersChanged",
        "viewportStateChanged",
        "readyChanged",
        "mppsResourcesLoaded",
        "QVariantList",
        "resources",
        "calculatedSituationChanged",
        "objects",
        "bootstrapDefaultLayers",
        "syncViewport",
        "centerLon",
        "centerLat",
        "zoomLevel",
        "setLayerEnabled",
        "layerId",
        "enabled",
        "updateCalculatedSituation",
        "autoLoadMppsResources",
        "layerDefinitions",
        "activeLayers",
        "viewportState",
        "QVariantMap",
        "ready"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'layerDefinitionsChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'activeLayersChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'viewportStateChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'readyChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'mppsResourcesLoaded'
        QtMocHelpers::SignalData<void(const QVariantList &)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 7, 8 },
        }}),
        // Signal 'calculatedSituationChanged'
        QtMocHelpers::SignalData<void(const QVariantList &)>(9, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 7, 10 },
        }}),
        // Method 'bootstrapDefaultLayers'
        QtMocHelpers::MethodData<void()>(11, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'syncViewport'
        QtMocHelpers::MethodData<void(double, double, double)>(12, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 13 }, { QMetaType::Double, 14 }, { QMetaType::Double, 15 },
        }}),
        // Method 'setLayerEnabled'
        QtMocHelpers::MethodData<void(const QString &, bool)>(16, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 17 }, { QMetaType::Bool, 18 },
        }}),
        // Method 'updateCalculatedSituation'
        QtMocHelpers::MethodData<void(const QVariantList &)>(19, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 7, 10 },
        }}),
        // Method 'autoLoadMppsResources'
        QtMocHelpers::MethodData<void()>(20, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'layerDefinitions'
        QtMocHelpers::PropertyData<QVariantList>(21, 0x80000000 | 7, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 0),
        // property 'activeLayers'
        QtMocHelpers::PropertyData<QVariantList>(22, 0x80000000 | 7, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 1),
        // property 'viewportState'
        QtMocHelpers::PropertyData<QVariantMap>(23, 0x80000000 | 24, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 2),
        // property 'ready'
        QtMocHelpers::PropertyData<bool>(25, QMetaType::Bool, QMC::DefaultPropertyFlags, 3),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<MapLayerManager, qt_meta_tag_ZN15MapLayerManagerE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject MapLayerManager::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15MapLayerManagerE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15MapLayerManagerE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN15MapLayerManagerE_t>.metaTypes,
    nullptr
} };

void MapLayerManager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<MapLayerManager *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->layerDefinitionsChanged(); break;
        case 1: _t->activeLayersChanged(); break;
        case 2: _t->viewportStateChanged(); break;
        case 3: _t->readyChanged(); break;
        case 4: _t->mppsResourcesLoaded((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1]))); break;
        case 5: _t->calculatedSituationChanged((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1]))); break;
        case 6: _t->bootstrapDefaultLayers(); break;
        case 7: _t->syncViewport((*reinterpret_cast<std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[3]))); break;
        case 8: _t->setLayerEnabled((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2]))); break;
        case 9: _t->updateCalculatedSituation((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1]))); break;
        case 10: _t->autoLoadMppsResources(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (MapLayerManager::*)()>(_a, &MapLayerManager::layerDefinitionsChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (MapLayerManager::*)()>(_a, &MapLayerManager::activeLayersChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (MapLayerManager::*)()>(_a, &MapLayerManager::viewportStateChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (MapLayerManager::*)()>(_a, &MapLayerManager::readyChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (MapLayerManager::*)(const QVariantList & )>(_a, &MapLayerManager::mppsResourcesLoaded, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (MapLayerManager::*)(const QVariantList & )>(_a, &MapLayerManager::calculatedSituationChanged, 5))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QVariantList*>(_v) = _t->layerDefinitions(); break;
        case 1: *reinterpret_cast<QVariantList*>(_v) = _t->activeLayers(); break;
        case 2: *reinterpret_cast<QVariantMap*>(_v) = _t->viewportState(); break;
        case 3: *reinterpret_cast<bool*>(_v) = _t->ready(); break;
        default: break;
        }
    }
}

const QMetaObject *MapLayerManager::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MapLayerManager::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15MapLayerManagerE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int MapLayerManager::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 11)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 11;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 11)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 11;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    }
    return _id;
}

// SIGNAL 0
void MapLayerManager::layerDefinitionsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void MapLayerManager::activeLayersChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void MapLayerManager::viewportStateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void MapLayerManager::readyChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void MapLayerManager::mppsResourcesLoaded(const QVariantList & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void MapLayerManager::calculatedSituationChanged(const QVariantList & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}
namespace {
struct qt_meta_tag_ZN16AutoRenderSystemE_t {};
} // unnamed namespace

template <> constexpr inline auto AutoRenderSystem::qt_create_metaobjectdata<qt_meta_tag_ZN16AutoRenderSystemE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "AutoRenderSystem",
        "busyChanged",
        "",
        "revisionChanged",
        "pendingReasonChanged",
        "renderPayloadChanged",
        "renderRequested",
        "QVariantMap",
        "payload",
        "renderCompleted",
        "revision",
        "requestInitialRender",
        "scheduleRender",
        "reason",
        "scheduleViewportRender",
        "scheduleDataRender",
        "busy",
        "pendingReason",
        "renderPayload"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'busyChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'revisionChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'pendingReasonChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'renderPayloadChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'renderRequested'
        QtMocHelpers::SignalData<void(const QVariantMap &)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 7, 8 },
        }}),
        // Signal 'renderCompleted'
        QtMocHelpers::SignalData<void(int)>(9, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 10 },
        }}),
        // Method 'requestInitialRender'
        QtMocHelpers::MethodData<void()>(11, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'scheduleRender'
        QtMocHelpers::MethodData<void(const QString &)>(12, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 13 },
        }}),
        // Method 'scheduleViewportRender'
        QtMocHelpers::MethodData<void()>(14, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'scheduleDataRender'
        QtMocHelpers::MethodData<void()>(15, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'busy'
        QtMocHelpers::PropertyData<bool>(16, QMetaType::Bool, QMC::DefaultPropertyFlags, 0),
        // property 'revision'
        QtMocHelpers::PropertyData<int>(10, QMetaType::Int, QMC::DefaultPropertyFlags, 1),
        // property 'pendingReason'
        QtMocHelpers::PropertyData<QString>(17, QMetaType::QString, QMC::DefaultPropertyFlags, 2),
        // property 'renderPayload'
        QtMocHelpers::PropertyData<QVariantMap>(18, 0x80000000 | 7, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 3),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<AutoRenderSystem, qt_meta_tag_ZN16AutoRenderSystemE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject AutoRenderSystem::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16AutoRenderSystemE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16AutoRenderSystemE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN16AutoRenderSystemE_t>.metaTypes,
    nullptr
} };

void AutoRenderSystem::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<AutoRenderSystem *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->busyChanged(); break;
        case 1: _t->revisionChanged(); break;
        case 2: _t->pendingReasonChanged(); break;
        case 3: _t->renderPayloadChanged(); break;
        case 4: _t->renderRequested((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 5: _t->renderCompleted((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 6: _t->requestInitialRender(); break;
        case 7: _t->scheduleRender((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 8: _t->scheduleViewportRender(); break;
        case 9: _t->scheduleDataRender(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (AutoRenderSystem::*)()>(_a, &AutoRenderSystem::busyChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (AutoRenderSystem::*)()>(_a, &AutoRenderSystem::revisionChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (AutoRenderSystem::*)()>(_a, &AutoRenderSystem::pendingReasonChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (AutoRenderSystem::*)()>(_a, &AutoRenderSystem::renderPayloadChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (AutoRenderSystem::*)(const QVariantMap & )>(_a, &AutoRenderSystem::renderRequested, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (AutoRenderSystem::*)(int )>(_a, &AutoRenderSystem::renderCompleted, 5))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<bool*>(_v) = _t->busy(); break;
        case 1: *reinterpret_cast<int*>(_v) = _t->revision(); break;
        case 2: *reinterpret_cast<QString*>(_v) = _t->pendingReason(); break;
        case 3: *reinterpret_cast<QVariantMap*>(_v) = _t->renderPayload(); break;
        default: break;
        }
    }
}

const QMetaObject *AutoRenderSystem::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *AutoRenderSystem::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16AutoRenderSystemE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int AutoRenderSystem::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 10;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    }
    return _id;
}

// SIGNAL 0
void AutoRenderSystem::busyChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void AutoRenderSystem::revisionChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void AutoRenderSystem::pendingReasonChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void AutoRenderSystem::renderPayloadChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void AutoRenderSystem::renderRequested(const QVariantMap & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void AutoRenderSystem::renderCompleted(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}
namespace {
struct qt_meta_tag_ZN21MapLibreMapControllerE_t {};
} // unnamed namespace

template <> constexpr inline auto MapLibreMapController::qt_create_metaobjectdata<qt_meta_tag_ZN21MapLibreMapControllerE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "MapLibreMapController",
        "styleUriChanged",
        "",
        "attachedChanged",
        "appliedLayersChanged",
        "lastRenderPayloadChanged",
        "attach",
        "detach",
        "ensureBaseStyle",
        "applyLayerStack",
        "QVariantList",
        "layers",
        "applyRenderPayload",
        "QVariantMap",
        "payload",
        "styleUri",
        "attached",
        "appliedLayers",
        "lastRenderPayload"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'styleUriChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'attachedChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'appliedLayersChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lastRenderPayloadChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'attach'
        QtMocHelpers::MethodData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'detach'
        QtMocHelpers::MethodData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'ensureBaseStyle'
        QtMocHelpers::MethodData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'applyLayerStack'
        QtMocHelpers::MethodData<void(const QVariantList &)>(9, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 10, 11 },
        }}),
        // Method 'applyRenderPayload'
        QtMocHelpers::MethodData<void(const QVariantMap &)>(12, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 13, 14 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'styleUri'
        QtMocHelpers::PropertyData<QString>(15, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 0),
        // property 'attached'
        QtMocHelpers::PropertyData<bool>(16, QMetaType::Bool, QMC::DefaultPropertyFlags, 1),
        // property 'appliedLayers'
        QtMocHelpers::PropertyData<QVariantList>(17, 0x80000000 | 10, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 2),
        // property 'lastRenderPayload'
        QtMocHelpers::PropertyData<QVariantMap>(18, 0x80000000 | 13, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 3),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<MapLibreMapController, qt_meta_tag_ZN21MapLibreMapControllerE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject MapLibreMapController::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN21MapLibreMapControllerE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN21MapLibreMapControllerE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN21MapLibreMapControllerE_t>.metaTypes,
    nullptr
} };

void MapLibreMapController::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<MapLibreMapController *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->styleUriChanged(); break;
        case 1: _t->attachedChanged(); break;
        case 2: _t->appliedLayersChanged(); break;
        case 3: _t->lastRenderPayloadChanged(); break;
        case 4: _t->attach(); break;
        case 5: _t->detach(); break;
        case 6: _t->ensureBaseStyle(); break;
        case 7: _t->applyLayerStack((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1]))); break;
        case 8: _t->applyRenderPayload((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (MapLibreMapController::*)()>(_a, &MapLibreMapController::styleUriChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (MapLibreMapController::*)()>(_a, &MapLibreMapController::attachedChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (MapLibreMapController::*)()>(_a, &MapLibreMapController::appliedLayersChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (MapLibreMapController::*)()>(_a, &MapLibreMapController::lastRenderPayloadChanged, 3))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QString*>(_v) = _t->styleUri(); break;
        case 1: *reinterpret_cast<bool*>(_v) = _t->attached(); break;
        case 2: *reinterpret_cast<QVariantList*>(_v) = _t->appliedLayers(); break;
        case 3: *reinterpret_cast<QVariantMap*>(_v) = _t->lastRenderPayload(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setStyleUri(*reinterpret_cast<QString*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *MapLibreMapController::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MapLibreMapController::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN21MapLibreMapControllerE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int MapLibreMapController::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
        _id -= 4;
    }
    return _id;
}

// SIGNAL 0
void MapLibreMapController::styleUriChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void MapLibreMapController::attachedChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void MapLibreMapController::appliedLayersChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void MapLibreMapController::lastRenderPayloadChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}
QT_WARNING_POP
