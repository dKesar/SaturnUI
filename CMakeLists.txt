cmake_minimum_required(VERSION 3.16)
project(SaturnUI VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Core Gui Qml Quick QuickControls2 Widgets)

qt_standard_project_setup(REQUIRES 6.5)

qt_add_executable(SaturnUI
    main.cpp
)

qt_add_qml_module(SaturnUI
    URI SaturnUI
    VERSION 1.0
    QML_FILES
        qml/SATURN.qml
        qml/components/StatusBar.qml
        qml/components/StatusSection.qml
        qml/components/StatusDivider.qml
        qml/components/Toolbar.qml
        qml/components/ToolBtn.qml
        qml/components/ToolSep.qml
        qml/components/LayerPanel.qml
        qml/components/ContextMenuMap.qml
        qml/components/ContextMenuObject.qml
        qml/components/MenuRow.qml
        qml/components/SeparatorLine.qml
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
