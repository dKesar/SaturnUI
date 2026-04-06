#include <QtQml/qqmlprivate.h>
#include <QtCore/qdir.h>
#include <QtCore/qurl.h>
#include <QtCore/qhash.h>
#include <QtCore/qstring.h>

namespace QmlCacheGeneratedCode {
namespace _0x5f_SaturnUI_SaturnUI_qml_SATURN_qml { 
    extern const unsigned char qmlData[];
    extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
    const QQmlPrivate::CachedQmlUnit unit = {
        reinterpret_cast<const QV4::CompiledData::Unit*>(&qmlData), &aotBuiltFunctions[0], nullptr
    };
}
namespace _0x5f_SaturnUI_SaturnUI_qml_components_Toolbar_qml { 
    extern const unsigned char qmlData[];
    extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
    const QQmlPrivate::CachedQmlUnit unit = {
        reinterpret_cast<const QV4::CompiledData::Unit*>(&qmlData), &aotBuiltFunctions[0], nullptr
    };
}
namespace _0x5f_SaturnUI_SaturnUI_qml_components_MapCanvas_qml { 
    extern const unsigned char qmlData[];
    extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
    const QQmlPrivate::CachedQmlUnit unit = {
        reinterpret_cast<const QV4::CompiledData::Unit*>(&qmlData), &aotBuiltFunctions[0], nullptr
    };
}
namespace _0x5f_SaturnUI_SaturnUI_qml_components_BottomStatusBar_qml { 
    extern const unsigned char qmlData[];
    extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
    const QQmlPrivate::CachedQmlUnit unit = {
        reinterpret_cast<const QV4::CompiledData::Unit*>(&qmlData), &aotBuiltFunctions[0], nullptr
    };
}
namespace _0x5f_SaturnUI_SaturnUI_qml_components_GlassPanel_qml { 
    extern const unsigned char qmlData[];
    extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
    const QQmlPrivate::CachedQmlUnit unit = {
        reinterpret_cast<const QV4::CompiledData::Unit*>(&qmlData), &aotBuiltFunctions[0], nullptr
    };
}
namespace _0x5f_SaturnUI_SaturnUI_qml_components_ReferenceSidebar_qml { 
    extern const unsigned char qmlData[];
    extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
    const QQmlPrivate::CachedQmlUnit unit = {
        reinterpret_cast<const QV4::CompiledData::Unit*>(&qmlData), &aotBuiltFunctions[0], nullptr
    };
}
namespace _0x5f_SaturnUI_SaturnUI_qml_components_RightSidebar_qml { 
    extern const unsigned char qmlData[];
    extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
    const QQmlPrivate::CachedQmlUnit unit = {
        reinterpret_cast<const QV4::CompiledData::Unit*>(&qmlData), &aotBuiltFunctions[0], nullptr
    };
}
namespace _0x5f_SaturnUI_SaturnUI_qml_components_ContextMenuMap_qml { 
    extern const unsigned char qmlData[];
    extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
    const QQmlPrivate::CachedQmlUnit unit = {
        reinterpret_cast<const QV4::CompiledData::Unit*>(&qmlData), &aotBuiltFunctions[0], nullptr
    };
}
namespace _0x5f_SaturnUI_SaturnUI_qml_components_ContextMenuObject_qml { 
    extern const unsigned char qmlData[];
    extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
    const QQmlPrivate::CachedQmlUnit unit = {
        reinterpret_cast<const QV4::CompiledData::Unit*>(&qmlData), &aotBuiltFunctions[0], nullptr
    };
}

}
namespace {
struct Registry {
    Registry();
    ~Registry();
    QHash<QString, const QQmlPrivate::CachedQmlUnit*> resourcePathToCachedUnit;
    static const QQmlPrivate::CachedQmlUnit *lookupCachedUnit(const QUrl &url);
};

Q_GLOBAL_STATIC(Registry, unitRegistry)


Registry::Registry() {
    resourcePathToCachedUnit.insert(QStringLiteral("/SaturnUI/SaturnUI/qml/SATURN.qml"), &QmlCacheGeneratedCode::_0x5f_SaturnUI_SaturnUI_qml_SATURN_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/SaturnUI/SaturnUI/qml/components/Toolbar.qml"), &QmlCacheGeneratedCode::_0x5f_SaturnUI_SaturnUI_qml_components_Toolbar_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/SaturnUI/SaturnUI/qml/components/MapCanvas.qml"), &QmlCacheGeneratedCode::_0x5f_SaturnUI_SaturnUI_qml_components_MapCanvas_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/SaturnUI/SaturnUI/qml/components/BottomStatusBar.qml"), &QmlCacheGeneratedCode::_0x5f_SaturnUI_SaturnUI_qml_components_BottomStatusBar_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/SaturnUI/SaturnUI/qml/components/GlassPanel.qml"), &QmlCacheGeneratedCode::_0x5f_SaturnUI_SaturnUI_qml_components_GlassPanel_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/SaturnUI/SaturnUI/qml/components/ReferenceSidebar.qml"), &QmlCacheGeneratedCode::_0x5f_SaturnUI_SaturnUI_qml_components_ReferenceSidebar_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/SaturnUI/SaturnUI/qml/components/RightSidebar.qml"), &QmlCacheGeneratedCode::_0x5f_SaturnUI_SaturnUI_qml_components_RightSidebar_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/SaturnUI/SaturnUI/qml/components/ContextMenuMap.qml"), &QmlCacheGeneratedCode::_0x5f_SaturnUI_SaturnUI_qml_components_ContextMenuMap_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/SaturnUI/SaturnUI/qml/components/ContextMenuObject.qml"), &QmlCacheGeneratedCode::_0x5f_SaturnUI_SaturnUI_qml_components_ContextMenuObject_qml::unit);
    QQmlPrivate::RegisterQmlUnitCacheHook registration;
    registration.structVersion = 0;
    registration.lookupCachedQmlUnit = &lookupCachedUnit;
    QQmlPrivate::qmlregister(QQmlPrivate::QmlUnitCacheHookRegistration, &registration);
}

Registry::~Registry() {
    QQmlPrivate::qmlunregister(QQmlPrivate::QmlUnitCacheHookRegistration, quintptr(&lookupCachedUnit));
}

const QQmlPrivate::CachedQmlUnit *Registry::lookupCachedUnit(const QUrl &url) {
    if (url.scheme() != QLatin1String("qrc"))
        return nullptr;
    QString resourcePath = QDir::cleanPath(url.path());
    if (resourcePath.isEmpty())
        return nullptr;
    if (!resourcePath.startsWith(QLatin1Char('/')))
        resourcePath.prepend(QLatin1Char('/'));
    return unitRegistry()->resourcePathToCachedUnit.value(resourcePath, nullptr);
}
}
int QT_MANGLE_NAMESPACE(qInitResources_qmlcache_SaturnUI)() {
    ::unitRegistry();
    return 1;
}
Q_CONSTRUCTOR_FUNCTION(QT_MANGLE_NAMESPACE(qInitResources_qmlcache_SaturnUI))
int QT_MANGLE_NAMESPACE(qCleanupResources_qmlcache_SaturnUI)() {
    return 1;
}
