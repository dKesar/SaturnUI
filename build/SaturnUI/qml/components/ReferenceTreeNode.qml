pragma ComponentBehavior: Bound
import QtQuick 2.15

Item {
    id: root

    property var panel
    property var node
    property int depth: 0
    property string path: ""

    readonly property bool hasChildren: !!node.children && node.children.length > 0
    readonly property bool expanded: hasChildren && panel && panel.isExpanded(path)
    readonly property bool selected: panel && panel.selectedPath === path
    readonly property bool hovered: rowMouse.containsMouse

    implicitWidth: contentColumn.implicitWidth
    implicitHeight: rowBackground.height + childrenWrapper.height + contentColumn.spacing

    Column {
        id: contentColumn

        width: parent.width
        spacing: 2

        Rectangle {
            id: rowBackground

            width: parent.width
            height: 32
            radius: 12
            color: root.selected
                ? Qt.rgba(1, 1, 1, 0.078)
                : root.hovered
                    ? Qt.rgba(1, 1, 1, 0.030)
                    : "transparent"
            border.width: root.selected ? 1 : 0
            border.color: Qt.rgba(1, 1, 1, 0.05)

            Behavior on color {
                ColorAnimation { duration: 160 }
            }

            Row {
                anchors.fill: parent
                anchors.leftMargin: 12 + root.depth * 14
                anchors.rightMargin: 10
                spacing: 8

                Item {
                    width: 12
                    height: parent.height
                    visible: root.hasChildren

                    Text {
                        anchors.centerIn: parent
                        text: "›"
                        color: Qt.rgba(1, 1, 1, 0.64)
                        font.pixelSize: 12
                        rotation: root.expanded ? 90 : 0

                        Behavior on rotation {
                            NumberAnimation { duration: 160 }
                        }
                    }
                }

                Item {
                    width: root.hasChildren ? 0 : 12
                    height: 1
                }

                Text {
                    width: parent.width - x
                    anchors.verticalCenter: parent.verticalCenter
                    text: root.node.label
                    color: root.selected ? Qt.rgba(1, 1, 1, 0.94) : Qt.rgba(1, 1, 1, 0.80)
                    font.pixelSize: 10
                    font.weight: root.selected ? Font.Medium : Font.Normal
                    lineHeight: 1.18
                    elide: Text.ElideRight
                }
            }

            MouseArea {
                id: rowMouse

                anchors.fill: parent
                hoverEnabled: true

                onClicked: {
                    if (root.hasChildren)
                        root.panel.toggleNode(root.path)
                    root.panel.selectedPath = root.path
                }
            }
        }

        Item {
            id: childrenWrapper

            width: parent.width
            height: root.expanded ? childrenColumn.implicitHeight : 0
            clip: true

            Behavior on height {
                NumberAnimation { duration: 180 }
            }

            Column {
                id: childrenColumn

                width: parent.width
                spacing: 2

                Repeater {
                    model: root.hasChildren ? root.node.children.length : 0

                    delegate: Item {
                        required property int index

                        width: childrenColumn.width
                        height: childNode.implicitHeight

                        ReferenceTreeNode {
                            id: childNode
                            width: parent.width
                            panel: root.panel
                            node: root.node.children[parent.index]
                            depth: root.depth + 1
                            path: root.path + "/" + root.node.children[parent.index].id
                        }
                    }
                }
            }
        }
    }
}
