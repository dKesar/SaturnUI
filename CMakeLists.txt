cmake_minimum_required(VERSION 3.16)
project(SaturnUI VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Core Gui Qml Quick QuickControls2 Widgets)

qt_standard_project_setup(REQUIRES 6.5)

qt_add_executable(SaturnUI
    main.cpp
    src/SaturnArchitecture.cpp
    src/SaturnArchitecture.h
    src/SaturnMapRuntime.cpp
    src/SaturnMapRuntime.h
    src/SaturnPanelSystem.cpp
    src/SaturnPanelSystem.h
)

qt_add_qml_module(SaturnUI
    URI SaturnUI
    VERSION 1.0
    RESOURCE_PREFIX "/SaturnUI"
    QML_FILES
        qml/SATURN.qml
        qml/components/Toolbar.qml
        qml/components/MapCanvas.qml
        qml/components/BottomStatusBar.qml
        qml/components/GlassPanel.qml
        qml/components/ReferenceSidebar.qml
        qml/components/RightSidebar.qml
        qml/components/ContextMenuMap.qml
        qml/components/ContextMenuObject.qml
)

target_link_libraries(SaturnUI PRIVATE
    Qt6::Core
    Qt6::Gui
    Qt6::Qml
    Qt6::Quick
    Qt6::QuickControls2
    Qt6::Widgets
)

set_target_properties(SaturnUI PROPERTIES
    MACOSX_BUNDLE TRUE
    MACOSX_BUNDLE_BUNDLE_NAME "Saturn GIS"
)
