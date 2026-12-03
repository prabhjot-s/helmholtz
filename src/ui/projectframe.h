// TframeProject (VMT 0x5de1c4): the project panel at the bottom of the main window.
// Handlers 0x465d10-0x4679a0, show/fill routines 0x463c30-0x465560 (see projectframe.cpp).
#pragma once
#include "../lcl.h"
#include "projectdoc.h"
#include "unithelper.h"
#include <QPoint>
#include <memory>

class QLineEdit;
class QLabel;
class QComboBox;
class QMenu;
class BoxSimulatorWidget;

class ProjectFrame : public QObject {
    Q_OBJECT
public:
    // frame: the already built LclForm("TframeProject", hostPanel).
    explicit ProjectFrame(LclForm *frame, QObject *parent = nullptr);
    ~ProjectFrame() override;
    // 0x465560: show a project, or the "No projects open" page (nullptr).
    void show(OpenProject *p);
    OpenProject *project() const { return m_p; }
    LclForm *form() const { return m_f; }
    std::function<void(bool active)> onBoxSimChanged;

protected:
    bool eventFilter(QObject *o, QEvent *e) override;

private:
    template <class T> T *w(const char *name) const { return m_f->w<T>(name); }
    QLineEdit *edit(const char *name) const;     // TEdit, or the edit part of a TComboBox
    void bindAll();                               // 0x465560 TUnitHelper part
    void fill();                                  // 0x463f10
    void environment();                           // 0x464fa0
    void updateVents();                           // 0x465120
    void placement();                             // 0x465410
    void lockColors();                            // 0x4654b0
    void ventPanels(int which, bool visible);     // 0x463e60 (0 rear, 1 intra, 2 front)
    void fillFilters();                           // 0x463c30
    void replot(bool modified = false);           // 0x463e10 (+ 0x4633d0(p,True) when modified)
    void driverEdited();                          // 0x463e30
    void derivedValues();                         // 0x466970 (simulation callback)
    void setVisible(QWidget *w, bool v);
    void placeUnitLabel(const char *label, const char *after);
    void setShape(const char *shape, bool circle);
    bool shapeIsCircle(const char *shape) const;

    // handlers
    void valueChanged(QLineEdit *sender);         // 0x466820
    void powerChanged();                          // 0x466870
    void voltsChanged();                          // 0x4668e0
    void keyDownSlide(QLineEdit *e, int key);     // 0x4665b0
    void driversChanged();                        // 0x466790
    void ventShapeClicked(int which);             // 0x466ac0 / 0x466c50 / 0x466de0
    void lockLabelClicked(int which);             // 0x467190 / 0x4671d0 / 0x467210 / 0x467250
    void boxPicDown(int button, QPoint pos);      // 0x465db0
    void boxPicMove(int shift, QPoint pos);       // 0x466000
    void boxPicUp(int button);                    // 0x466410
    void advMenu(bool rear);                      // 0x467380 / 0x4674f0
    void editQ(const char *caption, const char *label, double *v);  // miQ*Click
    void colorClicked();                          // 0x465d50
    void addFilter();                             // 0x466f70
    void deleteFilter();                          // 0x466fc0
    void modifyFilter();                          // 0x467070
    void openFilterEditor(wisd::Filter *f);
    void airUnitClicked(const char *panel, const char *label);
    void syncAltVolumes(bool force = false);
    void altVolumeEdited(bool rear);
    void swapAltVolumeUnit(bool rear);

    LclForm *m_f;
    OpenProject *m_p = nullptr;                   // +0x728
    std::unique_ptr<UnitHelper> m_units;          // +0x724
    bool m_updating = false;                      // +0x720
    // +0x72c..+0x730: what a drag on the box picture changes (lbVf/lbVr/lbFf/lbFr blue when on)
    bool m_lockVf = true, m_lockVr = true, m_lockFf = true, m_lockFr = true, m_lockMe = true;
    double m_soundVelocity = 0, m_airDensity = 0; // +0x738, +0x740
    QPoint m_last;                                // +0x748/+0x74c
    QColor m_dialogColor;                         // ColorDialog1.Color
    wisd::FilterProjectInfo m_filterInfo;
    QLineEdit *m_reVolumeAlt = nullptr;
    QLineEdit *m_feVolumeAlt = nullptr;
    QLabel *m_lblReVolumeAlt = nullptr;
    QLabel *m_lblFeVolumeAlt = nullptr;
    BoxSimulatorWidget *m_boxSim = nullptr;
};
