/****************************************************************************
** Meta object code from reading C++ file 'SaturnArchitecture.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../src/SaturnArchitecture.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'SaturnArchitecture.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN15SaturnDataLayerE_t {};
} // unnamed namespace

template <> constexpr inline auto SaturnDataLayer::qt_create_metaobjectdata<qt_meta_tag_ZN15SaturnDataLayerE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "SaturnDataLayer",
        "referenceTreeChanged",
        "",
        "referenceNode",
        "QVariantMap",
        "path",
        "addReferenceNode",
        "parentPath",
        "label",
        "updateReferenceNode",
        "deleteReferenceNode",
        "objects",
        "QVariantList",
        "labels",
        "events",
        "referenceTree"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'referenceTreeChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'referenceNode'
        QtMocHelpers::MethodData<QVariantMap(const QString &) const>(3, 2, QMC::AccessPublic, 0x80000000 | 4, {{
            { QMetaType::QString, 5 },
        }}),
        // Method 'addReferenceNode'
        QtMocHelpers::MethodData<QString(const QString &, const QString &)>(6, 2, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QString, 7 }, { QMetaType::QString, 8 },
        }}),
        // Method 'updateReferenceNode'
        QtMocHelpers::MethodData<bool(const QString &, const QString &)>(9, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 5 }, { QMetaType::QString, 8 },
        }}),
        // Method 'deleteReferenceNode'
        QtMocHelpers::MethodData<bool(const QString &)>(10, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 5 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'objects'
        QtMocHelpers::PropertyData<QVariantList>(11, 0x80000000 | 12, QMC::DefaultPropertyFlags | QMC::EnumOrFlag | QMC::Constant),
        // property 'labels'
        QtMocHelpers::PropertyData<QVariantList>(13, 0x80000000 | 12, QMC::DefaultPropertyFlags | QMC::EnumOrFlag | QMC::Constant),
        // property 'events'
        QtMocHelpers::PropertyData<QVariantList>(14, 0x80000000 | 12, QMC::DefaultPropertyFlags | QMC::EnumOrFlag | QMC::Constant),
        // property 'referenceTree'
        QtMocHelpers::PropertyData<QVariantList>(15, 0x80000000 | 12, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 0),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<SaturnDataLayer, qt_meta_tag_ZN15SaturnDataLayerE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject SaturnDataLayer::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15SaturnDataLayerE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15SaturnDataLayerE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN15SaturnDataLayerE_t>.metaTypes,
    nullptr
} };

void SaturnDataLayer::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<SaturnDataLayer *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->referenceTreeChanged(); break;
        case 1: { QVariantMap _r = _t->referenceNode((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QVariantMap*>(_a[0]) = std::move(_r); }  break;
        case 2: { QString _r = _t->addReferenceNode((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 3: { bool _r = _t->updateReferenceNode((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 4: { bool _r = _t->deleteReferenceNode((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (SaturnDataLayer::*)()>(_a, &SaturnDataLayer::referenceTreeChanged, 0))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QVariantList*>(_v) = _t->objects(); break;
        case 1: *reinterpret_cast<QVariantList*>(_v) = _t->labels(); break;
        case 2: *reinterpret_cast<QVariantList*>(_v) = _t->events(); break;
        case 3: *reinterpret_cast<QVariantList*>(_v) = _t->referenceTree(); break;
        default: break;
        }
    }
}

const QMetaObject *SaturnDataLayer::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SaturnDataLayer::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15SaturnDataLayerE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int SaturnDataLayer::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 5;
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
void SaturnDataLayer::referenceTreeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
namespace {
struct qt_meta_tag_ZN18SaturnStateManagerE_t {};
} // unnamed namespace

template <> constexpr inline auto SaturnStateManager::qt_create_metaobjectdata<qt_meta_tag_ZN18SaturnStateManagerE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "SaturnStateManager",
        "inspectorVisibleChanged",
        "",
        "navigationVisibleChanged",
        "activePanelChanged",
        "activeInspectorTabChanged",
        "centerLonChanged",
        "centerLatChanged",
        "cursorLonChanged",
        "cursorLatChanged",
        "zoomLevelChanged",
        "mapModeChanged",
        "activeToolChanged",
        "searchTextChanged",
        "selectedGroupChanged",
        "selectedStructurePathChanged",
        "showFriendlyChanged",
        "showForeignChanged",
        "showBaseStationsChanged",
        "showHeatmapLayerChanged",
        "showCoverageLineChanged",
        "showLabelsChanged",
        "controlsVisibleChanged",
        "selectedObjectChanged",
        "selectedObjectIdChanged",
        "selectedEventChanged",
        "hoveredObjectChanged",
        "selectionTypeChanged",
        "selectedObjectsChanged",
        "eventStatusFilterChanged",
        "eventTypeFilterChanged",
        "lastContextLonChanged",
        "lastContextLatChanged",
        "statusMessageChanged",
        "selectObject",
        "QVariantMap",
        "objectData",
        "selectEvent",
        "eventData",
        "clearSelection",
        "clearEventSelection",
        "inspectorVisible",
        "navigationVisible",
        "activePanel",
        "activeInspectorTab",
        "centerLon",
        "centerLat",
        "cursorLon",
        "cursorLat",
        "zoomLevel",
        "mapMode",
        "activeTool",
        "searchText",
        "selectedGroup",
        "selectedStructurePath",
        "showFriendly",
        "showForeign",
        "showBaseStations",
        "showHeatmapLayer",
        "showCoverageLine",
        "showLabels",
        "controlsVisible",
        "selectedObject",
        "selectedObjectId",
        "selectedEvent",
        "hoveredObject",
        "selectionType",
        "selectedObjects",
        "QVariantList",
        "eventStatusFilter",
        "eventTypeFilter",
        "lastContextLon",
        "lastContextLat",
        "statusMessage",
        "ActivePanel",
        "PanelNone",
        "PanelInspector",
        "PanelNavigation"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'inspectorVisibleChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'navigationVisibleChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'activePanelChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'activeInspectorTabChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'centerLonChanged'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'centerLatChanged'
        QtMocHelpers::SignalData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'cursorLonChanged'
        QtMocHelpers::SignalData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'cursorLatChanged'
        QtMocHelpers::SignalData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'zoomLevelChanged'
        QtMocHelpers::SignalData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'mapModeChanged'
        QtMocHelpers::SignalData<void()>(11, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'activeToolChanged'
        QtMocHelpers::SignalData<void()>(12, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'searchTextChanged'
        QtMocHelpers::SignalData<void()>(13, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'selectedGroupChanged'
        QtMocHelpers::SignalData<void()>(14, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'selectedStructurePathChanged'
        QtMocHelpers::SignalData<void()>(15, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'showFriendlyChanged'
        QtMocHelpers::SignalData<void()>(16, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'showForeignChanged'
        QtMocHelpers::SignalData<void()>(17, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'showBaseStationsChanged'
        QtMocHelpers::SignalData<void()>(18, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'showHeatmapLayerChanged'
        QtMocHelpers::SignalData<void()>(19, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'showCoverageLineChanged'
        QtMocHelpers::SignalData<void()>(20, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'showLabelsChanged'
        QtMocHelpers::SignalData<void()>(21, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'controlsVisibleChanged'
        QtMocHelpers::SignalData<void()>(22, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'selectedObjectChanged'
        QtMocHelpers::SignalData<void()>(23, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'selectedObjectIdChanged'
        QtMocHelpers::SignalData<void()>(24, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'selectedEventChanged'
        QtMocHelpers::SignalData<void()>(25, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'hoveredObjectChanged'
        QtMocHelpers::SignalData<void()>(26, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'selectionTypeChanged'
        QtMocHelpers::SignalData<void()>(27, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'selectedObjectsChanged'
        QtMocHelpers::SignalData<void()>(28, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'eventStatusFilterChanged'
        QtMocHelpers::SignalData<void()>(29, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'eventTypeFilterChanged'
        QtMocHelpers::SignalData<void()>(30, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lastContextLonChanged'
        QtMocHelpers::SignalData<void()>(31, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lastContextLatChanged'
        QtMocHelpers::SignalData<void()>(32, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'statusMessageChanged'
        QtMocHelpers::SignalData<void()>(33, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'selectObject'
        QtMocHelpers::MethodData<void(const QVariantMap &)>(34, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 35, 36 },
        }}),
        // Method 'selectEvent'
        QtMocHelpers::MethodData<void(const QVariantMap &)>(37, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 35, 38 },
        }}),
        // Method 'clearSelection'
        QtMocHelpers::MethodData<void()>(39, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'clearEventSelection'
        QtMocHelpers::MethodData<void()>(40, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'inspectorVisible'
        QtMocHelpers::PropertyData<bool>(41, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 0),
        // property 'navigationVisible'
        QtMocHelpers::PropertyData<bool>(42, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 1),
        // property 'activePanel'
        QtMocHelpers::PropertyData<int>(43, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 2),
        // property 'activeInspectorTab'
        QtMocHelpers::PropertyData<int>(44, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 3),
        // property 'centerLon'
        QtMocHelpers::PropertyData<double>(45, QMetaType::Double, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 4),
        // property 'centerLat'
        QtMocHelpers::PropertyData<double>(46, QMetaType::Double, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 5),
        // property 'cursorLon'
        QtMocHelpers::PropertyData<double>(47, QMetaType::Double, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 6),
        // property 'cursorLat'
        QtMocHelpers::PropertyData<double>(48, QMetaType::Double, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 7),
        // property 'zoomLevel'
        QtMocHelpers::PropertyData<double>(49, QMetaType::Double, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 8),
        // property 'mapMode'
        QtMocHelpers::PropertyData<QString>(50, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 9),
        // property 'activeTool'
        QtMocHelpers::PropertyData<QString>(51, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 10),
        // property 'searchText'
        QtMocHelpers::PropertyData<QString>(52, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 11),
        // property 'selectedGroup'
        QtMocHelpers::PropertyData<QString>(53, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 12),
        // property 'selectedStructurePath'
        QtMocHelpers::PropertyData<QString>(54, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 13),
        // property 'showFriendly'
        QtMocHelpers::PropertyData<bool>(55, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 14),
        // property 'showForeign'
        QtMocHelpers::PropertyData<bool>(56, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 15),
        // property 'showBaseStations'
        QtMocHelpers::PropertyData<bool>(57, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 16),
        // property 'showHeatmapLayer'
        QtMocHelpers::PropertyData<bool>(58, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 17),
        // property 'showCoverageLine'
        QtMocHelpers::PropertyData<bool>(59, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 18),
        // property 'showLabels'
        QtMocHelpers::PropertyData<bool>(60, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 19),
        // property 'controlsVisible'
        QtMocHelpers::PropertyData<bool>(61, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 20),
        // property 'selectedObject'
        QtMocHelpers::PropertyData<QVariantMap>(62, 0x80000000 | 35, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 21),
        // property 'selectedObjectId'
        QtMocHelpers::PropertyData<QString>(63, QMetaType::QString, QMC::DefaultPropertyFlags, 22),
        // property 'selectedEvent'
        QtMocHelpers::PropertyData<QVariantMap>(64, 0x80000000 | 35, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 23),
        // property 'hoveredObject'
        QtMocHelpers::PropertyData<QVariantMap>(65, 0x80000000 | 35, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 24),
        // property 'selectionType'
        QtMocHelpers::PropertyData<QString>(66, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 25),
        // property 'selectedObjects'
        QtMocHelpers::PropertyData<QVariantList>(67, 0x80000000 | 68, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 26),
        // property 'eventStatusFilter'
        QtMocHelpers::PropertyData<QString>(69, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 27),
        // property 'eventTypeFilter'
        QtMocHelpers::PropertyData<QString>(70, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 28),
        // property 'lastContextLon'
        QtMocHelpers::PropertyData<double>(71, QMetaType::Double, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 29),
        // property 'lastContextLat'
        QtMocHelpers::PropertyData<double>(72, QMetaType::Double, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 30),
        // property 'statusMessage'
        QtMocHelpers::PropertyData<QString>(73, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 31),
    };
    QtMocHelpers::UintData qt_enums {
        // enum 'ActivePanel'
        QtMocHelpers::EnumData<enum ActivePanel>(74, 74, QMC::EnumFlags{}).add({
            {   75, ActivePanel::PanelNone },
            {   76, ActivePanel::PanelInspector },
            {   77, ActivePanel::PanelNavigation },
        }),
    };
    return QtMocHelpers::metaObjectData<SaturnStateManager, qt_meta_tag_ZN18SaturnStateManagerE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject SaturnStateManager::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18SaturnStateManagerE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18SaturnStateManagerE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN18SaturnStateManagerE_t>.metaTypes,
    nullptr
} };

void SaturnStateManager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<SaturnStateManager *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->inspectorVisibleChanged(); break;
        case 1: _t->navigationVisibleChanged(); break;
        case 2: _t->activePanelChanged(); break;
        case 3: _t->activeInspectorTabChanged(); break;
        case 4: _t->centerLonChanged(); break;
        case 5: _t->centerLatChanged(); break;
        case 6: _t->cursorLonChanged(); break;
        case 7: _t->cursorLatChanged(); break;
        case 8: _t->zoomLevelChanged(); break;
        case 9: _t->mapModeChanged(); break;
        case 10: _t->activeToolChanged(); break;
        case 11: _t->searchTextChanged(); break;
        case 12: _t->selectedGroupChanged(); break;
        case 13: _t->selectedStructurePathChanged(); break;
        case 14: _t->showFriendlyChanged(); break;
        case 15: _t->showForeignChanged(); break;
        case 16: _t->showBaseStationsChanged(); break;
        case 17: _t->showHeatmapLayerChanged(); break;
        case 18: _t->showCoverageLineChanged(); break;
        case 19: _t->showLabelsChanged(); break;
        case 20: _t->controlsVisibleChanged(); break;
        case 21: _t->selectedObjectChanged(); break;
        case 22: _t->selectedObjectIdChanged(); break;
        case 23: _t->selectedEventChanged(); break;
        case 24: _t->hoveredObjectChanged(); break;
        case 25: _t->selectionTypeChanged(); break;
        case 26: _t->selectedObjectsChanged(); break;
        case 27: _t->eventStatusFilterChanged(); break;
        case 28: _t->eventTypeFilterChanged(); break;
        case 29: _t->lastContextLonChanged(); break;
        case 30: _t->lastContextLatChanged(); break;
        case 31: _t->statusMessageChanged(); break;
        case 32: _t->selectObject((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 33: _t->selectEvent((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 34: _t->clearSelection(); break;
        case 35: _t->clearEventSelection(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::inspectorVisibleChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::navigationVisibleChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::activePanelChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::activeInspectorTabChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::centerLonChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::centerLatChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::cursorLonChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::cursorLatChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::zoomLevelChanged, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::mapModeChanged, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::activeToolChanged, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::searchTextChanged, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::selectedGroupChanged, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::selectedStructurePathChanged, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::showFriendlyChanged, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::showForeignChanged, 15))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::showBaseStationsChanged, 16))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::showHeatmapLayerChanged, 17))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::showCoverageLineChanged, 18))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::showLabelsChanged, 19))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::controlsVisibleChanged, 20))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::selectedObjectChanged, 21))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::selectedObjectIdChanged, 22))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::selectedEventChanged, 23))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::hoveredObjectChanged, 24))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::selectionTypeChanged, 25))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::selectedObjectsChanged, 26))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::eventStatusFilterChanged, 27))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::eventTypeFilterChanged, 28))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::lastContextLonChanged, 29))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::lastContextLatChanged, 30))
            return;
        if (QtMocHelpers::indexOfMethod<void (SaturnStateManager::*)()>(_a, &SaturnStateManager::statusMessageChanged, 31))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<bool*>(_v) = _t->inspectorVisible(); break;
        case 1: *reinterpret_cast<bool*>(_v) = _t->navigationVisible(); break;
        case 2: *reinterpret_cast<int*>(_v) = _t->activePanel(); break;
        case 3: *reinterpret_cast<int*>(_v) = _t->activeInspectorTab(); break;
        case 4: *reinterpret_cast<double*>(_v) = _t->centerLon(); break;
        case 5: *reinterpret_cast<double*>(_v) = _t->centerLat(); break;
        case 6: *reinterpret_cast<double*>(_v) = _t->cursorLon(); break;
        case 7: *reinterpret_cast<double*>(_v) = _t->cursorLat(); break;
        case 8: *reinterpret_cast<double*>(_v) = _t->zoomLevel(); break;
        case 9: *reinterpret_cast<QString*>(_v) = _t->mapMode(); break;
        case 10: *reinterpret_cast<QString*>(_v) = _t->activeTool(); break;
        case 11: *reinterpret_cast<QString*>(_v) = _t->searchText(); break;
        case 12: *reinterpret_cast<QString*>(_v) = _t->selectedGroup(); break;
        case 13: *reinterpret_cast<QString*>(_v) = _t->selectedStructurePath(); break;
        case 14: *reinterpret_cast<bool*>(_v) = _t->showFriendly(); break;
        case 15: *reinterpret_cast<bool*>(_v) = _t->showForeign(); break;
        case 16: *reinterpret_cast<bool*>(_v) = _t->showBaseStations(); break;
        case 17: *reinterpret_cast<bool*>(_v) = _t->showHeatmapLayer(); break;
        case 18: *reinterpret_cast<bool*>(_v) = _t->showCoverageLine(); break;
        case 19: *reinterpret_cast<bool*>(_v) = _t->showLabels(); break;
        case 20: *reinterpret_cast<bool*>(_v) = _t->controlsVisible(); break;
        case 21: *reinterpret_cast<QVariantMap*>(_v) = _t->selectedObject(); break;
        case 22: *reinterpret_cast<QString*>(_v) = _t->selectedObjectId(); break;
        case 23: *reinterpret_cast<QVariantMap*>(_v) = _t->selectedEvent(); break;
        case 24: *reinterpret_cast<QVariantMap*>(_v) = _t->hoveredObject(); break;
        case 25: *reinterpret_cast<QString*>(_v) = _t->selectionType(); break;
        case 26: *reinterpret_cast<QVariantList*>(_v) = _t->selectedObjects(); break;
        case 27: *reinterpret_cast<QString*>(_v) = _t->eventStatusFilter(); break;
        case 28: *reinterpret_cast<QString*>(_v) = _t->eventTypeFilter(); break;
        case 29: *reinterpret_cast<double*>(_v) = _t->lastContextLon(); break;
        case 30: *reinterpret_cast<double*>(_v) = _t->lastContextLat(); break;
        case 31: *reinterpret_cast<QString*>(_v) = _t->statusMessage(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setInspectorVisible(*reinterpret_cast<bool*>(_v)); break;
        case 1: _t->setNavigationVisible(*reinterpret_cast<bool*>(_v)); break;
        case 2: _t->setActivePanel(*reinterpret_cast<int*>(_v)); break;
        case 3: _t->setActiveInspectorTab(*reinterpret_cast<int*>(_v)); break;
        case 4: _t->setCenterLon(*reinterpret_cast<double*>(_v)); break;
        case 5: _t->setCenterLat(*reinterpret_cast<double*>(_v)); break;
        case 6: _t->setCursorLon(*reinterpret_cast<double*>(_v)); break;
        case 7: _t->setCursorLat(*reinterpret_cast<double*>(_v)); break;
        case 8: _t->setZoomLevel(*reinterpret_cast<double*>(_v)); break;
        case 9: _t->setMapMode(*reinterpret_cast<QString*>(_v)); break;
        case 10: _t->setActiveTool(*reinterpret_cast<QString*>(_v)); break;
        case 11: _t->setSearchText(*reinterpret_cast<QString*>(_v)); break;
        case 12: _t->setSelectedGroup(*reinterpret_cast<QString*>(_v)); break;
        case 13: _t->setSelectedStructurePath(*reinterpret_cast<QString*>(_v)); break;
        case 14: _t->setShowFriendly(*reinterpret_cast<bool*>(_v)); break;
        case 15: _t->setShowForeign(*reinterpret_cast<bool*>(_v)); break;
        case 16: _t->setShowBaseStations(*reinterpret_cast<bool*>(_v)); break;
        case 17: _t->setShowHeatmapLayer(*reinterpret_cast<bool*>(_v)); break;
        case 18: _t->setShowCoverageLine(*reinterpret_cast<bool*>(_v)); break;
        case 19: _t->setShowLabels(*reinterpret_cast<bool*>(_v)); break;
        case 20: _t->setControlsVisible(*reinterpret_cast<bool*>(_v)); break;
        case 21: _t->setSelectedObject(*reinterpret_cast<QVariantMap*>(_v)); break;
        case 23: _t->setSelectedEvent(*reinterpret_cast<QVariantMap*>(_v)); break;
        case 24: _t->setHoveredObject(*reinterpret_cast<QVariantMap*>(_v)); break;
        case 25: _t->setSelectionType(*reinterpret_cast<QString*>(_v)); break;
        case 26: _t->setSelectedObjects(*reinterpret_cast<QVariantList*>(_v)); break;
        case 27: _t->setEventStatusFilter(*reinterpret_cast<QString*>(_v)); break;
        case 28: _t->setEventTypeFilter(*reinterpret_cast<QString*>(_v)); break;
        case 29: _t->setLastContextLon(*reinterpret_cast<double*>(_v)); break;
        case 30: _t->setLastContextLat(*reinterpret_cast<double*>(_v)); break;
        case 31: _t->setStatusMessage(*reinterpret_cast<QString*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *SaturnStateManager::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SaturnStateManager::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18SaturnStateManagerE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int SaturnStateManager::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 36)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 36;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 36)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 36;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 32;
    }
    return _id;
}

// SIGNAL 0
void SaturnStateManager::inspectorVisibleChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void SaturnStateManager::navigationVisibleChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void SaturnStateManager::activePanelChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void SaturnStateManager::activeInspectorTabChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void SaturnStateManager::centerLonChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void SaturnStateManager::centerLatChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void SaturnStateManager::cursorLonChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void SaturnStateManager::cursorLatChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void SaturnStateManager::zoomLevelChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void SaturnStateManager::mapModeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 9, nullptr);
}

// SIGNAL 10
void SaturnStateManager::activeToolChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 10, nullptr);
}

// SIGNAL 11
void SaturnStateManager::searchTextChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 11, nullptr);
}

// SIGNAL 12
void SaturnStateManager::selectedGroupChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 12, nullptr);
}

// SIGNAL 13
void SaturnStateManager::selectedStructurePathChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 13, nullptr);
}

// SIGNAL 14
void SaturnStateManager::showFriendlyChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 14, nullptr);
}

// SIGNAL 15
void SaturnStateManager::showForeignChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 15, nullptr);
}

// SIGNAL 16
void SaturnStateManager::showBaseStationsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 16, nullptr);
}

// SIGNAL 17
void SaturnStateManager::showHeatmapLayerChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 17, nullptr);
}

// SIGNAL 18
void SaturnStateManager::showCoverageLineChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 18, nullptr);
}

// SIGNAL 19
void SaturnStateManager::showLabelsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 19, nullptr);
}

// SIGNAL 20
void SaturnStateManager::controlsVisibleChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 20, nullptr);
}

// SIGNAL 21
void SaturnStateManager::selectedObjectChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 21, nullptr);
}

// SIGNAL 22
void SaturnStateManager::selectedObjectIdChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 22, nullptr);
}

// SIGNAL 23
void SaturnStateManager::selectedEventChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 23, nullptr);
}

// SIGNAL 24
void SaturnStateManager::hoveredObjectChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 24, nullptr);
}

// SIGNAL 25
void SaturnStateManager::selectionTypeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 25, nullptr);
}

// SIGNAL 26
void SaturnStateManager::selectedObjectsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 26, nullptr);
}

// SIGNAL 27
void SaturnStateManager::eventStatusFilterChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 27, nullptr);
}

// SIGNAL 28
void SaturnStateManager::eventTypeFilterChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 28, nullptr);
}

// SIGNAL 29
void SaturnStateManager::lastContextLonChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 29, nullptr);
}

// SIGNAL 30
void SaturnStateManager::lastContextLatChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 30, nullptr);
}

// SIGNAL 31
void SaturnStateManager::statusMessageChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 31, nullptr);
}
namespace {
struct qt_meta_tag_ZN13DataSyncAgentE_t {};
} // unnamed namespace

template <> constexpr inline auto DataSyncAgent::qt_create_metaobjectdata<qt_meta_tag_ZN13DataSyncAgentE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "DataSyncAgent",
        "syncStateChanged",
        "",
        "refreshDemoData",
        "name",
        "syncState"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'syncStateChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'refreshDemoData'
        QtMocHelpers::MethodData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'name'
        QtMocHelpers::PropertyData<QString>(4, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'syncState'
        QtMocHelpers::PropertyData<QString>(5, QMetaType::QString, QMC::DefaultPropertyFlags, 0),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<DataSyncAgent, qt_meta_tag_ZN13DataSyncAgentE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject DataSyncAgent::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13DataSyncAgentE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13DataSyncAgentE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN13DataSyncAgentE_t>.metaTypes,
    nullptr
} };

void DataSyncAgent::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<DataSyncAgent *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->syncStateChanged(); break;
        case 1: _t->refreshDemoData(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (DataSyncAgent::*)()>(_a, &DataSyncAgent::syncStateChanged, 0))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QString*>(_v) = _t->name(); break;
        case 1: *reinterpret_cast<QString*>(_v) = _t->syncState(); break;
        default: break;
        }
    }
}

const QMetaObject *DataSyncAgent::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *DataSyncAgent::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13DataSyncAgentE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int DataSyncAgent::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 2)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 2)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 2;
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
void DataSyncAgent::syncStateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
namespace {
struct qt_meta_tag_ZN12UIStateAgentE_t {};
} // unnamed namespace

template <> constexpr inline auto UIStateAgent::qt_create_metaobjectdata<qt_meta_tag_ZN12UIStateAgentE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "UIStateAgent",
        "setControlsVisible",
        "",
        "value",
        "setMapMode",
        "setActiveTool",
        "setSearchText",
        "focusSearchResult",
        "setFilterState",
        "filterKey",
        "setSelectedGroup",
        "groupKey",
        "clearSelectedGroup",
        "setSelectedStructurePath",
        "path",
        "syncSelectedStructurePath",
        "clearSelectedStructurePath",
        "toggleInspectorVisible",
        "toggleNavigationVisible",
        "setInspectorVisible",
        "setNavigationVisible",
        "setActivePanel",
        "panelValue",
        "setInspectorTab",
        "tabIndex",
        "name",
        "panelManager"
    };

    QtMocHelpers::UintData qt_methods {
        // Method 'setControlsVisible'
        QtMocHelpers::MethodData<void(bool)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 3 },
        }}),
        // Method 'setMapMode'
        QtMocHelpers::MethodData<void(const QString &)>(4, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 3 },
        }}),
        // Method 'setActiveTool'
        QtMocHelpers::MethodData<void(const QString &)>(5, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 3 },
        }}),
        // Method 'setSearchText'
        QtMocHelpers::MethodData<void(const QString &)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 3 },
        }}),
        // Method 'focusSearchResult'
        QtMocHelpers::MethodData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'setFilterState'
        QtMocHelpers::MethodData<void(const QString &, bool)>(8, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 9 }, { QMetaType::Bool, 3 },
        }}),
        // Method 'setSelectedGroup'
        QtMocHelpers::MethodData<void(const QString &)>(10, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 11 },
        }}),
        // Method 'clearSelectedGroup'
        QtMocHelpers::MethodData<void()>(12, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'setSelectedStructurePath'
        QtMocHelpers::MethodData<void(const QString &)>(13, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 14 },
        }}),
        // Method 'syncSelectedStructurePath'
        QtMocHelpers::MethodData<void(const QString &)>(15, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 14 },
        }}),
        // Method 'clearSelectedStructurePath'
        QtMocHelpers::MethodData<void()>(16, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'toggleInspectorVisible'
        QtMocHelpers::MethodData<void()>(17, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'toggleNavigationVisible'
        QtMocHelpers::MethodData<void()>(18, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'setInspectorVisible'
        QtMocHelpers::MethodData<void(bool)>(19, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 3 },
        }}),
        // Method 'setNavigationVisible'
        QtMocHelpers::MethodData<void(bool)>(20, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 3 },
        }}),
        // Method 'setActivePanel'
        QtMocHelpers::MethodData<void(int)>(21, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 22 },
        }}),
        // Method 'setInspectorTab'
        QtMocHelpers::MethodData<void(int)>(23, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 24 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'name'
        QtMocHelpers::PropertyData<QString>(25, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'panelManager'
        QtMocHelpers::PropertyData<QObject*>(26, QMetaType::QObjectStar, QMC::DefaultPropertyFlags | QMC::Constant),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<UIStateAgent, qt_meta_tag_ZN12UIStateAgentE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject UIStateAgent::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12UIStateAgentE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12UIStateAgentE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN12UIStateAgentE_t>.metaTypes,
    nullptr
} };

void UIStateAgent::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<UIStateAgent *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->setControlsVisible((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 1: _t->setMapMode((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 2: _t->setActiveTool((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 3: _t->setSearchText((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 4: _t->focusSearchResult(); break;
        case 5: _t->setFilterState((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2]))); break;
        case 6: _t->setSelectedGroup((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 7: _t->clearSelectedGroup(); break;
        case 8: _t->setSelectedStructurePath((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 9: _t->syncSelectedStructurePath((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 10: _t->clearSelectedStructurePath(); break;
        case 11: _t->toggleInspectorVisible(); break;
        case 12: _t->toggleNavigationVisible(); break;
        case 13: _t->setInspectorVisible((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 14: _t->setNavigationVisible((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 15: _t->setActivePanel((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 16: _t->setInspectorTab((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QString*>(_v) = _t->name(); break;
        case 1: *reinterpret_cast<QObject**>(_v) = _t->panelManager(); break;
        default: break;
        }
    }
}

const QMetaObject *UIStateAgent::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *UIStateAgent::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12UIStateAgentE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int UIStateAgent::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
        _id -= 2;
    }
    return _id;
}
namespace {
struct qt_meta_tag_ZN11FilterAgentE_t {};
} // unnamed namespace

template <> constexpr inline auto FilterAgent::qt_create_metaobjectdata<qt_meta_tag_ZN11FilterAgentE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "FilterAgent",
        "objectVisible",
        "",
        "QVariantMap",
        "objectData",
        "visibleObjects",
        "QVariantList",
        "objects",
        "visibleObjectCount",
        "averageMpps",
        "eventVisible",
        "eventData",
        "visibleEvents",
        "events",
        "visibleEventCount",
        "name"
    };

    QtMocHelpers::UintData qt_methods {
        // Method 'objectVisible'
        QtMocHelpers::MethodData<bool(const QVariantMap &) const>(1, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { 0x80000000 | 3, 4 },
        }}),
        // Method 'visibleObjects'
        QtMocHelpers::MethodData<QVariantList(const QVariantList &) const>(5, 2, QMC::AccessPublic, 0x80000000 | 6, {{
            { 0x80000000 | 6, 7 },
        }}),
        // Method 'visibleObjectCount'
        QtMocHelpers::MethodData<int(const QVariantList &) const>(8, 2, QMC::AccessPublic, QMetaType::Int, {{
            { 0x80000000 | 6, 7 },
        }}),
        // Method 'averageMpps'
        QtMocHelpers::MethodData<int(const QVariantList &) const>(9, 2, QMC::AccessPublic, QMetaType::Int, {{
            { 0x80000000 | 6, 7 },
        }}),
        // Method 'eventVisible'
        QtMocHelpers::MethodData<bool(const QVariantMap &) const>(10, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { 0x80000000 | 3, 11 },
        }}),
        // Method 'visibleEvents'
        QtMocHelpers::MethodData<QVariantList(const QVariantList &) const>(12, 2, QMC::AccessPublic, 0x80000000 | 6, {{
            { 0x80000000 | 6, 13 },
        }}),
        // Method 'visibleEventCount'
        QtMocHelpers::MethodData<int(const QVariantList &) const>(14, 2, QMC::AccessPublic, QMetaType::Int, {{
            { 0x80000000 | 6, 13 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'name'
        QtMocHelpers::PropertyData<QString>(15, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<FilterAgent, qt_meta_tag_ZN11FilterAgentE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject FilterAgent::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11FilterAgentE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11FilterAgentE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN11FilterAgentE_t>.metaTypes,
    nullptr
} };

void FilterAgent::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<FilterAgent *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: { bool _r = _t->objectVisible((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 1: { QVariantList _r = _t->visibleObjects((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QVariantList*>(_a[0]) = std::move(_r); }  break;
        case 2: { int _r = _t->visibleObjectCount((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1])));
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        case 3: { int _r = _t->averageMpps((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1])));
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        case 4: { bool _r = _t->eventVisible((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 5: { QVariantList _r = _t->visibleEvents((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QVariantList*>(_a[0]) = std::move(_r); }  break;
        case 6: { int _r = _t->visibleEventCount((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1])));
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QString*>(_v) = _t->name(); break;
        default: break;
        }
    }
}

const QMetaObject *FilterAgent::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *FilterAgent::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11FilterAgentE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int FilterAgent::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 7;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    return _id;
}
namespace {
struct qt_meta_tag_ZN14SelectionAgentE_t {};
} // unnamed namespace

template <> constexpr inline auto SelectionAgent::qt_create_metaobjectdata<qt_meta_tag_ZN14SelectionAgentE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "SelectionAgent",
        "selectObject",
        "",
        "QVariantMap",
        "objectData",
        "addToSelection",
        "toggleObjectSelection",
        "selectEvent",
        "eventData",
        "clearSelection",
        "clearEventSelection",
        "setHoveredObject",
        "isSelected",
        "isEventSelected",
        "selectionCount",
        "name"
    };

    QtMocHelpers::UintData qt_methods {
        // Method 'selectObject'
        QtMocHelpers::MethodData<void(const QVariantMap &)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 4 },
        }}),
        // Method 'addToSelection'
        QtMocHelpers::MethodData<void(const QVariantMap &)>(5, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 4 },
        }}),
        // Method 'toggleObjectSelection'
        QtMocHelpers::MethodData<void(const QVariantMap &)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 4 },
        }}),
        // Method 'selectEvent'
        QtMocHelpers::MethodData<void(const QVariantMap &)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 8 },
        }}),
        // Method 'clearSelection'
        QtMocHelpers::MethodData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'clearEventSelection'
        QtMocHelpers::MethodData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'setHoveredObject'
        QtMocHelpers::MethodData<void(const QVariantMap &)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 4 },
        }}),
        // Method 'isSelected'
        QtMocHelpers::MethodData<bool(const QVariantMap &) const>(12, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { 0x80000000 | 3, 4 },
        }}),
        // Method 'isEventSelected'
        QtMocHelpers::MethodData<bool(const QVariantMap &) const>(13, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { 0x80000000 | 3, 8 },
        }}),
        // Method 'selectionCount'
        QtMocHelpers::MethodData<int() const>(14, 2, QMC::AccessPublic, QMetaType::Int),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'name'
        QtMocHelpers::PropertyData<QString>(15, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<SelectionAgent, qt_meta_tag_ZN14SelectionAgentE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject SelectionAgent::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN14SelectionAgentE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN14SelectionAgentE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN14SelectionAgentE_t>.metaTypes,
    nullptr
} };

void SelectionAgent::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<SelectionAgent *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->selectObject((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 1: _t->addToSelection((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 2: _t->toggleObjectSelection((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 3: _t->selectEvent((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 4: _t->clearSelection(); break;
        case 5: _t->clearEventSelection(); break;
        case 6: _t->setHoveredObject((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 7: { bool _r = _t->isSelected((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 8: { bool _r = _t->isEventSelected((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 9: { int _r = _t->selectionCount();
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QString*>(_v) = _t->name(); break;
        default: break;
        }
    }
}

const QMetaObject *SelectionAgent::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SelectionAgent::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN14SelectionAgentE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int SelectionAgent::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
        _id -= 1;
    }
    return _id;
}
namespace {
struct qt_meta_tag_ZN11RenderAgentE_t {};
} // unnamed namespace

template <> constexpr inline auto RenderAgent::qt_create_metaobjectdata<qt_meta_tag_ZN11RenderAgentE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "RenderAgent",
        "renderPayloadChanged",
        "",
        "shouldRenderHeatmap",
        "shouldRenderCoverageLine",
        "shouldRenderLabels",
        "initializeMapRuntime",
        "syncViewport",
        "centerLon",
        "centerLat",
        "zoomLevel",
        "scheduleRender",
        "reason",
        "name",
        "palette",
        "QVariantMap",
        "layerManager",
        "autoRenderSystem",
        "mapController",
        "renderPayload"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'renderPayloadChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'shouldRenderHeatmap'
        QtMocHelpers::MethodData<bool() const>(3, 2, QMC::AccessPublic, QMetaType::Bool),
        // Method 'shouldRenderCoverageLine'
        QtMocHelpers::MethodData<bool() const>(4, 2, QMC::AccessPublic, QMetaType::Bool),
        // Method 'shouldRenderLabels'
        QtMocHelpers::MethodData<bool() const>(5, 2, QMC::AccessPublic, QMetaType::Bool),
        // Method 'initializeMapRuntime'
        QtMocHelpers::MethodData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'syncViewport'
        QtMocHelpers::MethodData<void(double, double, double)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 8 }, { QMetaType::Double, 9 }, { QMetaType::Double, 10 },
        }}),
        // Method 'scheduleRender'
        QtMocHelpers::MethodData<void(const QString &)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 12 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'name'
        QtMocHelpers::PropertyData<QString>(13, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'palette'
        QtMocHelpers::PropertyData<QVariantMap>(14, 0x80000000 | 15, QMC::DefaultPropertyFlags | QMC::EnumOrFlag | QMC::Constant),
        // property 'layerManager'
        QtMocHelpers::PropertyData<QObject*>(16, QMetaType::QObjectStar, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'autoRenderSystem'
        QtMocHelpers::PropertyData<QObject*>(17, QMetaType::QObjectStar, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'mapController'
        QtMocHelpers::PropertyData<QObject*>(18, QMetaType::QObjectStar, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'renderPayload'
        QtMocHelpers::PropertyData<QVariantMap>(19, 0x80000000 | 15, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 0),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<RenderAgent, qt_meta_tag_ZN11RenderAgentE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject RenderAgent::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11RenderAgentE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11RenderAgentE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN11RenderAgentE_t>.metaTypes,
    nullptr
} };

void RenderAgent::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<RenderAgent *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->renderPayloadChanged(); break;
        case 1: { bool _r = _t->shouldRenderHeatmap();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 2: { bool _r = _t->shouldRenderCoverageLine();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 3: { bool _r = _t->shouldRenderLabels();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 4: _t->initializeMapRuntime(); break;
        case 5: _t->syncViewport((*reinterpret_cast<std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[3]))); break;
        case 6: _t->scheduleRender((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (RenderAgent::*)()>(_a, &RenderAgent::renderPayloadChanged, 0))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QString*>(_v) = _t->name(); break;
        case 1: *reinterpret_cast<QVariantMap*>(_v) = _t->palette(); break;
        case 2: *reinterpret_cast<QObject**>(_v) = _t->layerManager(); break;
        case 3: *reinterpret_cast<QObject**>(_v) = _t->autoRenderSystem(); break;
        case 4: *reinterpret_cast<QObject**>(_v) = _t->mapController(); break;
        case 5: *reinterpret_cast<QVariantMap*>(_v) = _t->renderPayload(); break;
        default: break;
        }
    }
}

const QMetaObject *RenderAgent::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *RenderAgent::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11RenderAgentE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int RenderAgent::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 7;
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
void RenderAgent::renderPayloadChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
namespace {
struct qt_meta_tag_ZN14StructureAgentE_t {};
} // unnamed namespace

template <> constexpr inline auto StructureAgent::qt_create_metaobjectdata<qt_meta_tag_ZN14StructureAgentE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "StructureAgent",
        "referenceTreeChanged",
        "",
        "selectedPathChanged",
        "selectedNodeChanged",
        "addChild",
        "parentPath",
        "label",
        "renameNode",
        "path",
        "renameSelectedNode",
        "deleteNode",
        "deleteSelectedNode",
        "nodeDetails",
        "QVariantMap",
        "name",
        "referenceTree",
        "QVariantList",
        "selectedPath",
        "selectedNode",
        "canDeleteSelected"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'referenceTreeChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'selectedPathChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'selectedNodeChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'addChild'
        QtMocHelpers::MethodData<QString(const QString &, const QString &)>(5, 2, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QString, 6 }, { QMetaType::QString, 7 },
        }}),
        // Method 'addChild'
        QtMocHelpers::MethodData<QString(const QString &)>(5, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::QString, {{
            { QMetaType::QString, 6 },
        }}),
        // Method 'renameNode'
        QtMocHelpers::MethodData<bool(const QString &, const QString &)>(8, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 9 }, { QMetaType::QString, 7 },
        }}),
        // Method 'renameSelectedNode'
        QtMocHelpers::MethodData<bool(const QString &)>(10, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 7 },
        }}),
        // Method 'deleteNode'
        QtMocHelpers::MethodData<bool(const QString &)>(11, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 9 },
        }}),
        // Method 'deleteSelectedNode'
        QtMocHelpers::MethodData<bool()>(12, 2, QMC::AccessPublic, QMetaType::Bool),
        // Method 'nodeDetails'
        QtMocHelpers::MethodData<QVariantMap(const QString &) const>(13, 2, QMC::AccessPublic, 0x80000000 | 14, {{
            { QMetaType::QString, 9 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'name'
        QtMocHelpers::PropertyData<QString>(15, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'referenceTree'
        QtMocHelpers::PropertyData<QVariantList>(16, 0x80000000 | 17, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 0),
        // property 'selectedPath'
        QtMocHelpers::PropertyData<QString>(18, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 1),
        // property 'selectedNode'
        QtMocHelpers::PropertyData<QVariantMap>(19, 0x80000000 | 14, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 2),
        // property 'canDeleteSelected'
        QtMocHelpers::PropertyData<bool>(20, QMetaType::Bool, QMC::DefaultPropertyFlags, 2),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<StructureAgent, qt_meta_tag_ZN14StructureAgentE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject StructureAgent::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN14StructureAgentE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN14StructureAgentE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN14StructureAgentE_t>.metaTypes,
    nullptr
} };

void StructureAgent::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<StructureAgent *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->referenceTreeChanged(); break;
        case 1: _t->selectedPathChanged(); break;
        case 2: _t->selectedNodeChanged(); break;
        case 3: { QString _r = _t->addChild((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 4: { QString _r = _t->addChild((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 5: { bool _r = _t->renameNode((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 6: { bool _r = _t->renameSelectedNode((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 7: { bool _r = _t->deleteNode((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 8: { bool _r = _t->deleteSelectedNode();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 9: { QVariantMap _r = _t->nodeDetails((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QVariantMap*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (StructureAgent::*)()>(_a, &StructureAgent::referenceTreeChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (StructureAgent::*)()>(_a, &StructureAgent::selectedPathChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (StructureAgent::*)()>(_a, &StructureAgent::selectedNodeChanged, 2))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QString*>(_v) = _t->name(); break;
        case 1: *reinterpret_cast<QVariantList*>(_v) = _t->referenceTree(); break;
        case 2: *reinterpret_cast<QString*>(_v) = _t->selectedPath(); break;
        case 3: *reinterpret_cast<QVariantMap*>(_v) = _t->selectedNode(); break;
        case 4: *reinterpret_cast<bool*>(_v) = _t->canDeleteSelected(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 2: _t->setSelectedPath(*reinterpret_cast<QString*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *StructureAgent::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *StructureAgent::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN14StructureAgentE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int StructureAgent::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
        _id -= 5;
    }
    return _id;
}

// SIGNAL 0
void StructureAgent::referenceTreeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void StructureAgent::selectedPathChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void StructureAgent::selectedNodeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}
namespace {
struct qt_meta_tag_ZN11SymbolAgentE_t {};
} // unnamed namespace

template <> constexpr inline auto SymbolAgent::qt_create_metaobjectdata<qt_meta_tag_ZN11SymbolAgentE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "SymbolAgent",
        "libraryChanged",
        "",
        "selectedTypePathChanged",
        "selectedSymbolChanged",
        "markerColor",
        "QVariantMap",
        "objectData",
        "markerTopColor",
        "markerInnerOpacity",
        "addSymbol",
        "name",
        "updateSelectedSymbol",
        "glyph",
        "fillColor",
        "topColor",
        "innerOpacity",
        "deleteSelectedSymbol",
        "symbolForTypePath",
        "typePath",
        "typeTree",
        "QVariantList",
        "selectedTypePath",
        "symbolsForSelectedType",
        "selectedSymbolId",
        "selectedSymbol",
        "revision"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'libraryChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'selectedTypePathChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'selectedSymbolChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'markerColor'
        QtMocHelpers::MethodData<QString(const QVariantMap &) const>(5, 2, QMC::AccessPublic, QMetaType::QString, {{
            { 0x80000000 | 6, 7 },
        }}),
        // Method 'markerTopColor'
        QtMocHelpers::MethodData<QString(const QVariantMap &) const>(8, 2, QMC::AccessPublic, QMetaType::QString, {{
            { 0x80000000 | 6, 7 },
        }}),
        // Method 'markerInnerOpacity'
        QtMocHelpers::MethodData<double(const QVariantMap &) const>(9, 2, QMC::AccessPublic, QMetaType::Double, {{
            { 0x80000000 | 6, 7 },
        }}),
        // Method 'addSymbol'
        QtMocHelpers::MethodData<QString(const QString &)>(10, 2, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QString, 11 },
        }}),
        // Method 'addSymbol'
        QtMocHelpers::MethodData<QString()>(10, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::QString),
        // Method 'updateSelectedSymbol'
        QtMocHelpers::MethodData<bool(const QString &, const QString &, const QString &, const QString &, double)>(12, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 11 }, { QMetaType::QString, 13 }, { QMetaType::QString, 14 }, { QMetaType::QString, 15 },
            { QMetaType::Double, 16 },
        }}),
        // Method 'deleteSelectedSymbol'
        QtMocHelpers::MethodData<bool()>(17, 2, QMC::AccessPublic, QMetaType::Bool),
        // Method 'symbolForTypePath'
        QtMocHelpers::MethodData<QVariantMap(const QString &) const>(18, 2, QMC::AccessPublic, 0x80000000 | 6, {{
            { QMetaType::QString, 19 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'name'
        QtMocHelpers::PropertyData<QString>(11, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'typeTree'
        QtMocHelpers::PropertyData<QVariantList>(20, 0x80000000 | 21, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 0),
        // property 'selectedTypePath'
        QtMocHelpers::PropertyData<QString>(22, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 1),
        // property 'symbolsForSelectedType'
        QtMocHelpers::PropertyData<QVariantList>(23, 0x80000000 | 21, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 1),
        // property 'selectedSymbolId'
        QtMocHelpers::PropertyData<QString>(24, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 2),
        // property 'selectedSymbol'
        QtMocHelpers::PropertyData<QVariantMap>(25, 0x80000000 | 6, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 2),
        // property 'revision'
        QtMocHelpers::PropertyData<int>(26, QMetaType::Int, QMC::DefaultPropertyFlags, 0),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<SymbolAgent, qt_meta_tag_ZN11SymbolAgentE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject SymbolAgent::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11SymbolAgentE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11SymbolAgentE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN11SymbolAgentE_t>.metaTypes,
    nullptr
} };

void SymbolAgent::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<SymbolAgent *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->libraryChanged(); break;
        case 1: _t->selectedTypePathChanged(); break;
        case 2: _t->selectedSymbolChanged(); break;
        case 3: { QString _r = _t->markerColor((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 4: { QString _r = _t->markerTopColor((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 5: { double _r = _t->markerInnerOpacity((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1])));
            if (_a[0]) *reinterpret_cast<double*>(_a[0]) = std::move(_r); }  break;
        case 6: { QString _r = _t->addSymbol((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 7: { QString _r = _t->addSymbol();
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 8: { bool _r = _t->updateSelectedSymbol((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[4])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[5])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 9: { bool _r = _t->deleteSelectedSymbol();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 10: { QVariantMap _r = _t->symbolForTypePath((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QVariantMap*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (SymbolAgent::*)()>(_a, &SymbolAgent::libraryChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (SymbolAgent::*)()>(_a, &SymbolAgent::selectedTypePathChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (SymbolAgent::*)()>(_a, &SymbolAgent::selectedSymbolChanged, 2))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QString*>(_v) = _t->name(); break;
        case 1: *reinterpret_cast<QVariantList*>(_v) = _t->typeTree(); break;
        case 2: *reinterpret_cast<QString*>(_v) = _t->selectedTypePath(); break;
        case 3: *reinterpret_cast<QVariantList*>(_v) = _t->symbolsForSelectedType(); break;
        case 4: *reinterpret_cast<QString*>(_v) = _t->selectedSymbolId(); break;
        case 5: *reinterpret_cast<QVariantMap*>(_v) = _t->selectedSymbol(); break;
        case 6: *reinterpret_cast<int*>(_v) = _t->revision(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 2: _t->setSelectedTypePath(*reinterpret_cast<QString*>(_v)); break;
        case 4: _t->setSelectedSymbolId(*reinterpret_cast<QString*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *SymbolAgent::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SymbolAgent::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11SymbolAgentE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int SymbolAgent::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
        _id -= 7;
    }
    return _id;
}

// SIGNAL 0
void SymbolAgent::libraryChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void SymbolAgent::selectedTypePathChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void SymbolAgent::selectedSymbolChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}
namespace {
struct qt_meta_tag_ZN14SaturnAgentHubE_t {};
} // unnamed namespace

template <> constexpr inline auto SaturnAgentHub::qt_create_metaobjectdata<qt_meta_tag_ZN14SaturnAgentHubE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "SaturnAgentHub",
        "dataSyncAgent",
        "uiStateAgent",
        "filterAgent",
        "selectionAgent",
        "renderAgent",
        "structureAgent",
        "symbolAgent",
        "panelManager"
    };

    QtMocHelpers::UintData qt_methods {
    };
    QtMocHelpers::UintData qt_properties {
        // property 'dataSyncAgent'
        QtMocHelpers::PropertyData<QObject*>(1, QMetaType::QObjectStar, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'uiStateAgent'
        QtMocHelpers::PropertyData<QObject*>(2, QMetaType::QObjectStar, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'filterAgent'
        QtMocHelpers::PropertyData<QObject*>(3, QMetaType::QObjectStar, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'selectionAgent'
        QtMocHelpers::PropertyData<QObject*>(4, QMetaType::QObjectStar, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'renderAgent'
        QtMocHelpers::PropertyData<QObject*>(5, QMetaType::QObjectStar, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'structureAgent'
        QtMocHelpers::PropertyData<QObject*>(6, QMetaType::QObjectStar, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'symbolAgent'
        QtMocHelpers::PropertyData<QObject*>(7, QMetaType::QObjectStar, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'panelManager'
        QtMocHelpers::PropertyData<QObject*>(8, QMetaType::QObjectStar, QMC::DefaultPropertyFlags | QMC::Constant),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<SaturnAgentHub, qt_meta_tag_ZN14SaturnAgentHubE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject SaturnAgentHub::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN14SaturnAgentHubE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN14SaturnAgentHubE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN14SaturnAgentHubE_t>.metaTypes,
    nullptr
} };

void SaturnAgentHub::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<SaturnAgentHub *>(_o);
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QObject**>(_v) = _t->dataSyncAgent(); break;
        case 1: *reinterpret_cast<QObject**>(_v) = _t->uiStateAgent(); break;
        case 2: *reinterpret_cast<QObject**>(_v) = _t->filterAgent(); break;
        case 3: *reinterpret_cast<QObject**>(_v) = _t->selectionAgent(); break;
        case 4: *reinterpret_cast<QObject**>(_v) = _t->renderAgent(); break;
        case 5: *reinterpret_cast<QObject**>(_v) = _t->structureAgent(); break;
        case 6: *reinterpret_cast<QObject**>(_v) = _t->symbolAgent(); break;
        case 7: *reinterpret_cast<QObject**>(_v) = _t->panelManager(); break;
        default: break;
        }
    }
}

const QMetaObject *SaturnAgentHub::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SaturnAgentHub::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN14SaturnAgentHubE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int SaturnAgentHub::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    }
    return _id;
}
QT_WARNING_POP
