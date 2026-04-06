#pragma once

#include <QObject>
#include <QVariantList>
#include <QVariantMap>

class PanelDockingLogic final : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QVariantMap layoutBounds READ layoutBounds WRITE setLayoutBounds NOTIFY layoutBoundsChanged)
    Q_PROPERTY(QVariantMap dockingHint READ dockingHint NOTIFY dockingHintChanged)
    Q_PROPERTY(int edgeThreshold READ edgeThreshold WRITE setEdgeThreshold NOTIFY edgeThresholdChanged)

public:
    explicit PanelDockingLogic(QObject *parent = nullptr);

    QVariantMap layoutBounds() const;
    void setLayoutBounds(const QVariantMap &value);

    QVariantMap dockingHint() const;

    int edgeThreshold() const;
    void setEdgeThreshold(int value);

    Q_INVOKABLE QVariantMap resolveDockTarget(const QVariantMap &panelRect) const;
    Q_INVOKABLE QVariantMap clampedFloatingRect(const QVariantMap &panelRect,
                                                const QVariantList &panels,
                                                const QString &ignorePanelId = QString()) const;
    Q_INVOKABLE QVariantMap dockedRect(const QVariantMap &panelData,
                                       const QString &dockSide,
                                       const QVariantList &panels) const;
    Q_INVOKABLE void updateDockingHint(const QVariantMap &panelRect);
    Q_INVOKABLE void clearDockingHint();

signals:
    void layoutBoundsChanged();
    void dockingHintChanged();
    void edgeThresholdChanged();

private:
    QVariantMap m_layoutBounds;
    QVariantMap m_dockingHint;
    int m_edgeThreshold = 132;
};

class PanelLayoutSystem final : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QVariantMap layoutBounds READ layoutBounds WRITE setLayoutBounds NOTIFY layoutBoundsChanged)
    Q_PROPERTY(QVariantList arrangedPanels READ arrangedPanels NOTIFY arrangedPanelsChanged)

public:
    explicit PanelLayoutSystem(QObject *parent = nullptr);

    QVariantMap layoutBounds() const;
    void setLayoutBounds(const QVariantMap &value);

    QVariantList arrangedPanels() const;

    Q_INVOKABLE QVariantList arrangePanels(const QVariantList &panels);

signals:
    void layoutBoundsChanged();
    void arrangedPanelsChanged();

private:
    QVariantMap m_layoutBounds;
    QVariantList m_arrangedPanels;
};

class PanelManager final : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QVariantList panels READ panels NOTIFY panelsChanged)
    Q_PROPERTY(QVariantMap layoutBounds READ layoutBounds WRITE setLayoutBounds NOTIFY layoutBoundsChanged)
    Q_PROPERTY(QString activePanelId READ activePanelId NOTIFY activePanelIdChanged)
    Q_PROPERTY(QVariantMap dockingHint READ dockingHint NOTIFY dockingHintChanged)
    Q_PROPERTY(QObject *dockingLogic READ dockingLogic CONSTANT)
    Q_PROPERTY(QObject *layoutSystem READ layoutSystem CONSTANT)

public:
    explicit PanelManager(QObject *parent = nullptr);

    QVariantList panels() const;
    QVariantMap layoutBounds() const;
    void setLayoutBounds(const QVariantMap &value);

    QString activePanelId() const;
    QVariantMap dockingHint() const;

    QObject *dockingLogic() const;
    QObject *layoutSystem() const;

    Q_INVOKABLE void bootstrapDefaultPanels();
    Q_INVOKABLE void restoreDefaultLayout();
    Q_INVOKABLE QVariantMap panelById(const QString &panelId) const;
    Q_INVOKABLE void setActivePanel(const QString &panelId);
    Q_INVOKABLE void toggleCollapsed(const QString &panelId);
    Q_INVOKABLE void setPanelVisible(const QString &panelId, bool visible);
    Q_INVOKABLE void beginDrag(const QString &panelId);
    Q_INVOKABLE void updateDrag(const QString &panelId, double x, double y);
    Q_INVOKABLE void endDrag(const QString &panelId);
    Q_INVOKABLE void resizePanel(const QString &panelId, double width, double height);
    Q_INVOKABLE void detachPanel(const QString &panelId);
    Q_INVOKABLE void dockPanel(const QString &panelId, const QString &dockSide);
    Q_INVOKABLE void relayout();

signals:
    void panelsChanged();
    void layoutBoundsChanged();
    void activePanelIdChanged();
    void dockingHintChanged();

private:
    QVariantMap defaultPanel(const QString &id,
                             const QString &type,
                             const QString &title,
                             const QString &dockSide,
                             double width,
                             double height,
                             int zIndex) const;
    int panelIndex(const QString &panelId) const;
    void updatePanel(int index, const QVariantMap &panelData);

    QVariantList m_panels;
    QVariantMap m_layoutBounds;
    QString m_activePanelId;
    PanelDockingLogic m_dockingLogic;
    PanelLayoutSystem m_layoutSystem;
};
