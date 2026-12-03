#pragma once

#include "projectdoc.h"
#include <QWidget>
#include <functional>

class QComboBox;
class QDoubleSpinBox;
class QLabel;
class QPushButton;

enum class EnclosureShape {
    Rectangular = 0,
    BackTaper = 1,  // Vertical front baffle, sloped rear wall (trunk seat slant)
    FrontTaper = 2  // Sloped front baffle, vertical rear wall (angled sub face)
};

struct VentRecommendation {
    bool valid = false;
    int shape = 1;       // 1 = aero (circle), 2 = slot (rect)
    int num = 1;
    double dia1 = 0.0;   // m (diameter if aero, width if slot)
    double dia2 = 0.0;   // m (height if slot)
    double length = 0.0; // m
    double area = 0.0;   // m^2 (total cross area)
    double peakVel = 0.0;// m/s
    double resonance = 0.0; // Hz
    QString note;
};

struct BoxDimensions {
    EnclosureShape shape = EnclosureShape::Rectangular;
    double wallThickM = 0.01905; // 0.75 in
    double driverDispM3 = 0.0025;
    double portDispM3 = 0.0;
    double netVolM3 = 0.0;
    double grossVolM3 = 0.0;
    double innerW = 0.0;
    double innerH = 0.0;
    double innerAvgD = 0.0;
    double innerTopD = 0.0;
    double innerBotD = 0.0;
    double outerW = 0.0;
    double outerH = 0.0;
    double outerAvgD = 0.0;
    double outerTopD = 0.0;
    double outerBotD = 0.0;
    double slopeDeg = 0.0;      // 0 for rectangular, > 0 for wedge
    double slopedOuterH = 0.0;  // outer height along sloped wall
    double slopedInnerH = 0.0;  // inner bevel length along sloped wall
    bool portNeedsElbow = false;
};

class BoxBlueprintView;

class BoxSimulatorWidget : public QWidget {
    Q_OBJECT
public:
    explicit BoxSimulatorWidget(QWidget *parent = nullptr);

    void refreshFromProject(OpenProject *project);

    // Invoked when the user switches to or clicks Apply on an Aero or Slot vent.
    std::function<void(int shape, int num, double dia1M, double dia2M, double endCorr)> onApplyVent;

private:
    void recompute(bool initWedgeTop = false);
    void applyPresetShape();
    static VentRecommendation bestAeroVent(const wisd::Project &p, double maxLenM);
    static VentRecommendation bestSlotVent(const wisd::Project &p, double innerH, double maxLenM);
    static double measurePeakPortVelocity(const wisd::Project &base, int shape, int num,
                                          double dia1, double dia2, double endCorr);

    OpenProject *m_project = nullptr;
    bool m_updating = false;
    int m_lastNd = -1;
    int m_lastBoxType = -1;
    double m_lastVr = -1.0;

    // Top-tier at-a-glance KPI cards
    QLabel *m_lblKpiSize = nullptr;
    QLabel *m_lblKpiSizeSub = nullptr;
    QLabel *m_lblKpiVol = nullptr;
    QLabel *m_lblKpiVolSub = nullptr;
    QLabel *m_lblKpiSpec = nullptr;
    QLabel *m_lblKpiSpecSub = nullptr;

    // Card 1: Shape & Geometry controls + Cut Sheet
    QComboBox *m_cbShape = nullptr;
    QComboBox *m_cbFit = nullptr;
    QDoubleSpinBox *m_spThickIn = nullptr;
    QDoubleSpinBox *m_spOuterW = nullptr;
    QDoubleSpinBox *m_spOuterH = nullptr;
    QDoubleSpinBox *m_spTopDepthIn = nullptr;
    QDoubleSpinBox *m_spDriverDisp = nullptr;
    QLabel *m_lblTopDepthCaption = nullptr;
    QLabel *m_lblDepthDetails = nullptr;
    QLabel *m_lblCutList = nullptr;

    // Card 2: Port Type (Aero / Slot) + Advisor
    QComboBox *m_cbPortType = nullptr;
    QLabel *m_lblVelBadge = nullptr;
    QLabel *m_lblCurrentPort = nullptr;
    QLabel *m_lblAeroSpec = nullptr;
    QLabel *m_lblSlotSpec = nullptr;
    QPushButton *m_btnApplyAero = nullptr;
    QPushButton *m_btnApplySlot = nullptr;

    VentRecommendation m_aeroRec;
    VentRecommendation m_slotRec;
    BoxDimensions m_dims;
    BoxBlueprintView *m_blueprint = nullptr;
};
