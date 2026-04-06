#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>
#include <QQuickStyle>

#include "src/SaturnArchitecture.h"

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);

    QQuickStyle::setStyle("Basic");

    QQmlApplicationEngine engine;
    SaturnDataLayer dataLayer;
    SaturnStateManager stateManager;
    SaturnAgentHub agentHub(&stateManager, &dataLayer);

    engine.rootContext()->setContextProperty(QStringLiteral("dataLayer"), &dataLayer);
    engine.rootContext()->setContextProperty(QStringLiteral("appState"), &stateManager);
    engine.rootContext()->setContextProperty(QStringLiteral("agents"), &agentHub);

    engine.load(QUrl(QStringLiteral("qrc:/SaturnUI/SaturnUI/qml/SATURN.qml")));

    if (engine.rootObjects().isEmpty())
        return -1;

    return app.exec();
}
