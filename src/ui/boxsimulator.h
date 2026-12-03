#pragma once

#include "projectdoc.h"
#include <QWidget>
#include <functional>

class QComboBox;
class QDoubleSpinBox;
class QLabel;
class QPushButton;

struct VentRecommendation {
    bool valid = false;
    int shape = 1;       // 1 = circle, 2 = rect/square
    int num = 1;
    double dia1 = 0.0;   // m (diameter if circle, width if rect)
    double dia2 = 0.0;   // m (height if rect)
    double length = 0.0; // m
    double area = 0.0;   // m^2 (total cross area)
    double peakVel = 0.0;// m/s
    double resonance = 0.0; // Hz
    QString note;
};

struct BoxDimensions {
    double wallThickM = 0.01905; // 0.75 in
    double driverDispM3 = 0.0025;
    double portDispM3 = 0.0;
    double netVolM3 = 0.0;
    double grossVolM3 = 0.0;
    double innerW = 0.0;
    double innerH = 0.0;
    double innerD = 0.0;
    double outerW = 0.0;
    double outerH = 0.0;
    double outerD = 0.0;
    bool portNeedsElbow = false;
};

class BoxBlueprintView;

class BoxSimulatorWidget : public QWidget {
    Q_OBJECT
public:
    explicit BoxSimulatorWidget(QWidget *parent = nullptr);

    void refreshFromProject(OpenProject *project);

    // Invoked when the user clicks Apply on a recommended Round, Square, or Slot vent.
    std::function<void(int shape, int num, double dia1M, double dia2M)> onApplyVent;

private:
    void recompute();
    void applyPresetShape();
    static VentRecommendation bestRoundVent(const wisd::Project &p, double maxLenM);
    static VentRecommendation bestSquareVent(const wisd::Project &p, double maxLenM);
    static VentRecommendation bestSlotVent(const wisd::Project &p, double innerH, double maxLenM);
    static double measurePeakPortVelocity(const wisd::Project &base, int shape, int num,
                                          double dia1, double dia2);

    OpenProject *m_project = nullptr;
    bool m_updating = false;
    int m_lastNd = -1;
    int m_lastBoxType = -1;
    double m_lastVr = -1.0;

    QLabel *m_lblProjectSummary = nullptr;
    QComboBox *m_cbFit = nullptr;
    QDoubleSpinBox *m_spThickIn = nullptr;
    QDoubleSpinBox *m_spOuterW = nullptr;
    QDoubleSpinBox *m_spOuterH = nullptr;
    QDoubleSpinBox *m_spDriverDisp = nullptr;
    QLabel *m_lblOuterDims = nullptr;
    QLabel *m_lblVolumes = nullptr;
    QLabel *m_lblCutList = nullptr;

    QLabel *m_lblVelBadge = nullptr;
    QLabel *m_lblRoundSpec = nullptr;
    QLabel *m_lblSquareSpec = nullptr;
    QLabel *m_lblSlotSpec = nullptr;
    QPushButton *m_btnApplyRound = nullptr;
    QPushButton *m_btnApplySquare = nullptr;
    QPushButton *m_btnApplySlot = nullptr;

    VentRecommendation m_roundRec;
    VentRecommendation m_squareRec;
    VentRecommendation m_slotRec;
    BoxDimensions m_dims;
    BoxBlueprintView *m_blueprint = nullptr;
};
