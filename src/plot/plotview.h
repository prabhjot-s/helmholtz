// WinISD 0.7.0.950 port: the graph (TPlotHelper, VMT 0x5eaaec) as drawn by
// TframePlotWindow.pboxPlotPaint (0x462b10) and its mouse handlers.
// Drawing is 1:1 with the original TCanvas calls; see NOTES.md for the recovered layout.
#pragma once

#include "settings.h"

#include <QColor>
#include <QFont>
#include <QString>
#include <functional>
#include <utility>
#include <vector>

class QPainter;

namespace wisd {

// Plot type ids = popPlotType menu Tags (TfrmMain.lfm) = TPlotHelper+0x10.
enum PlotTypeTag : int {  // (named PlotTypeTag: sim.h has the model-side PlotType)
    PT_TFMagnitude = 1, PT_SPL = 2, PT_GroupDelay = 3, PT_TFPhase = 4, PT_Excursion = 5,
    PT_Impedance = 6, PT_MaxPower = 7, PT_ImpedancePhase = 8, PT_RearPortVelocity = 9,
    PT_FrontPortVelocity = 10, PT_RearPortGain = 11, PT_FrontPortGain = 12, PT_TFMagnitudePR = 13,
    PT_TFPhasePR = 14, PT_ExcursionPR = 15, PT_MaxSPL = 16, PT_EQMagnitude = 17, PT_EQPhase = 18,
    PT_EQGroupDelay = 19, PT_ApparentPower = 20, PT_IntraPortVelocity = 21,
};
// Menu caption for a tag (= btnPlotType caption after Click_SelectPlotType 0x4478f0).
QString plotTypeCaption(int type);
// Menu order with separators (tag 0 = separator), as in popPlotType.
const std::vector<int> &plotTypeMenuOrder();

// One curve = one open project with its "visible" flag set (TProject+0x28).
struct PlotSeries {
    QString name;               // project caption for legend
    int32_t color = 0x0000ff;   // TProject+0x58, Windows TColor (0x00BBGGRR)
    bool active = false;        // project index == TProjectManager+0x18 -> pen width 2, else 1;
                                // also the project the mouse readout evaluates
    bool visible = true;        // TProject+0x28: drawn only when set
    // Value in base units (dB, s, deg, m, ohm, W, m/s, VA): what TPlotHelper 0x46bd30 computes
    // before the final "* scale" (+0x18). PlotView applies the scale. Either supply eval(f)
    // (exact, evaluated once per pixel column like the original) or sorted (f, value) points
    // (log-frequency linear interpolation; an approximation of per-pixel evaluation).
    std::function<double(double f)> eval;
    std::vector<std::pair<double, double>> points;
    // Per-project values TPlotHelper copies in 0x46d2d0 before drawing each curve:
    // gates from (TProject+0x14)+0x18/+0x19/+0x1a -> helper +0xac/+0xad/+0xae. A gated plot
    // type draws 0 for a project whose gate is false (see seriesValue / NOTES.md).
    bool gateAC = true;  // +0xac: impedance, impedance phase, VA
    bool gateAD = true;  // +0xad: excursion (both), max power, max SPL
    bool gateAE = true;  // +0xae: port air velocities
    // Xmax [m] for the limit line: (TProject+0x14)+0x90 for type 5, PR Xmax
    // ((TProject+0x10)+300)+0x40 for type 15. Only the active project's is drawn.
    double xmax = 0, prXmax = 0;
    double valueAt(double f) const;
};

// Unit conversion inputs the original takes from the unit labels on the project frame
// (TframeProject+0x528 excursion unit, +0x550 velocity unit) via 0x451d20/0x451410.
struct PlotUnits {
    double excursionFactor = 1000.0; QString excursionName = QStringLiteral("mm");
    double velocityFactor = 1.0;     QString velocityName = QStringLiteral("m/s");
};

struct PlotReadout {
    bool valid = false;
    double frequency = 0;   // already relative when rel mode is on
    double value = 0;       // scaled, relative when rel mode is on
    QString frequencyText;  // for TfrmMain.lblPlotFrequency
    QString valueText;      // for TfrmMain.lblPlotValue
    QString signalFrequencyText; // mouse-move only: "%4.2f" -> signal generator frequency field
};

QColor fromTColor(int32_t c);

class PlotView {
public:
    PlotView();

    // TPlotHelper.SetPlotType 0x46d2c0 -> SetupAxes 0x46cd50. Hides the cursor, leaves rel mode.
    void setPlotType(int type);
    int plotType() const { return type_; }
    void setSettings(const Settings &s);        // limits + colours + scaling indices
    void setUnits(const PlotUnits &u) { units_ = u; setupAxes(); }
    void setSeries(std::vector<PlotSeries> s) { series_ = std::move(s); }
    void setFont(const QFont &f) { font_ = f; } // pboxPlot Font.Height = -11

    // pboxPlotPaint 0x462b10: background, grid, reference lines, labels, frame, curves,
    // then the cursor cross (if shown) in pmNot mode.
    void paint(QPainter &p, int width, int height);

    // pboxPlotMouseDown 0x462ca0 (left button only, x in [0, width]).
    PlotReadout mouseDown(int x, bool leftOnly);
    // pboxPlotMouseMove 0x462e20 (x clamped to [0, width-1]; only while left button held).
    PlotReadout mouseMove(int x, bool leftHeld);
    // pboxPlotDblClick 0x4630b0 -> 0x46b370: toggles relative readout around the cursor point.
    void doubleClick();
    bool relativeMode() const { return rel_; }
    // The original repaints from scratch (cursor gone) when the plot is invalidated
    // (plot type change, Options OK, project changes). Call this before such an update().
    void clearCursor() { cursorShown_ = false; }

    // Geometry helpers (valid after paint or layout()).
    void layout(int width, int height);       // 0x46d3b0
    int xOfFrequency(double f) const;         // 0x46c740
    double frequencyOfX(int x) const;         // 0x46b680
    double yMax() const { return yMax_; }
    double yMin() const { return yMin_; }
    QString unit() const { return unit_; }

private:
    void setupAxes();                         // 0x46cd50
    void updateXmaxLine();                    // part of 0x46d2d0 (active series)
    double seriesValue(const PlotSeries &s, double f) const; // 0x46bd30 tail (gating, scale)
    const PlotSeries *activeSeries() const;
    void hitTest(int x, double &f, double &v);  // 0x46b3c0
    int textWidth(const QString &s) const;

    void drawGrid(QPainter &p);               // 0x46c7e0
    void drawRefLines(QPainter &p);           // 0x46cad0
    void drawLabels(QPainter &p);             // 0x46c1b0
    void drawFrame(QPainter &p);              // 0x46c110
    void drawSeries(QPainter &p, const PlotSeries &s); // 0x46bb40
    void drawLegendAndUnits(QPainter &p);
    double yGridStep() const;
    void textOut(QPainter &p, int x, int y, const QString &s);

    Settings settings_;
    PlotUnits units_;
    QFont font_;
    std::vector<PlotSeries> series_;
    int type_ = PT_TFMagnitude;      // +0x10
    double scale_ = 1.0;             // +0x18
    QString unit_ = QStringLiteral("dB"); // +0x20
    int fontH_ = 11;                 // +0x24 abs(Font.Height)
    double yMax_ = 0, yMin_ = 0;     // +0x28, +0x30
    double fStart_ = 10, fEnd_ = 500; // +0x38, +0x40
    bool cursorShown_ = false;       // +0x48
    double refF_ = 0, refV_ = 0;     // +0x50, +0x58
    int curX_ = 0, curY_ = 0;        // +0x68, +0x6c
    double xmaxLine_ = 0;            // +0x70
    int L_ = 0, T_ = 0, R_ = 0, B_ = 0; // plot rect +0x84..+0x90
    int flags_ = 0xc;                // +0xa0: 8 = y labels, 4 = x labels
    bool rel_ = false;               // +0xaf
    int W_ = 0, H_ = 0;              // client rect +0xb0..+0xbc
};

} // namespace wisd
