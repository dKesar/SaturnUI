#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQuickStyle>

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);
    
    // Устанавливаем стиль
    QQuickStyle::setStyle("Basic");
    
    QQmlApplicationEngine engine;
    
    // Исправленный путь к QML файлу
    const QUrl url(QStringLiteral("qrc:/qml/SATURN.qml"));
    
    // Альтернативный вариант - относительный путь для разработки:
    // const QUrl url(QStringLiteral("qml/SATURN.qml"));
    
    QObject::connect(
        &engine,
        &QQmlApplicationEngine::objectCreated,
        &app,
        [url](QObject *obj, const QUrl &objUrl) {
            if (!obj && url == objUrl)
                QCoreApplication::exit(-1);
        },
        Qt::QueuedConnection
    );
    
    engine.load(url);
    
    return app.exec();
}