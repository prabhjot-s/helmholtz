// TframePlotWindow (0x462910-0x4633ff): the graph pane. Drawing is src/plot/PlotView; the
// curves come from the open projects' simulators.
#pragma once
#include "../lcl.h"
#include "../plot/plotview.h"
#include <functional>

class PlotWindow : public QObject {
    Q_OBJECT
public:
    explicit PlotWindow(LclForm *frame);
    void setPlotType(int tag);        // 0x46d2c0 via Click_SelectPlotType
    int plotType() const { return m_view.plotType(); }
    void replot();                    // vmt +0x2fc (Invalidate) after project/settings changes
    void applySettings();
    std::function<void(const wisd::PlotReadout &)> onReadout;   // lblPlotFrequency / lblPlotValue
    std::function<void(double f)> onSignalFrequency;              // mouse move -> edFrequency
private:
    void rebuildSeries();
    LclForm *m_frame;
    PaintBox *m_box;
    wisd::PlotView m_view;
};
