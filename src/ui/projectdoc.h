// Open projects (TProjectManager, VMT 0x5dddc0) joined to the ported models:
// sim::Project for box/signal/options, the full driver object, and the filter chain.
#pragma once
#include "../model/driver/driver.h"
#include "../model/filters/filters.h"
#include "../model/sim/sim.h"
#include <QColor>
#include <QObject>
#include <QString>
#include <memory>
#include <vector>

struct OpenProject {
    wisd::Project p;
    wisd::Driver driver;
    wisd::FilterList filters;
    bool visible = true;        // check box in the project list (lbProjects)

    OpenProject();
    QString name() const { return QString::fromStdString(p.name); }
    QString path() const { return QString::fromStdString(p.fileName); }
    QColor color() const { int c = p.color; return QColor(c & 0xff, (c >> 8) & 0xff, (c >> 16) & 0xff); }
    void setColor(const QColor &c) { p.color = c.red() | (c.green() << 8) | (c.blue() << 16); }

    // After any change to the driver object or the filter list, before simulating or saving.
    void syncDriver();          // driver -> p.driver (DriverParams) and p.driverIni
    void syncFilters();         // filters -> p.filters (response/group delay/saved strings)
    wisd::FilterProjectInfo filterInfo() const;

    bool load(const QString &path);
    bool save(const QString &path);
};

class Projects : public QObject {
    Q_OBJECT
public:
    static Projects &get();
    const std::vector<std::unique_ptr<OpenProject>> &all() const { return m_list; }
    OpenProject *active() const { return m_active; }           // FUN_004638a0
    void add(std::unique_ptr<OpenProject> p);                  // becomes active
    void remove(OpenProject *p);                               // FUN_00463b40
    void setActive(OpenProject *p);
    OpenProject *byPath(const QString &path) const;
    int indexOf(const OpenProject *p) const;
    // Call after editing a project: marks it modified and tells the views.
    void touch(OpenProject *p, bool modified = true);
signals:
    void listChanged();            // added/removed/renamed/visibility
    void activeChanged(OpenProject *p);
    void projectChanged(OpenProject *p);   // values changed -> replot, relabel
private:
    std::vector<std::unique_ptr<OpenProject>> m_list;
    OpenProject *m_active = nullptr;
};
