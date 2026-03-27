#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQuickStyle>

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);

    QQuickStyle::setStyle("Basic");

    QQmlApplicationEngine engine;

    engine.load(QUrl(QStringLiteral("qrc:/SaturnUI/SaturnUI/qml/SATURN.qml")));

    if (engine.rootObjects().isEmpty())
        return -1;

    return app.exec();
}
