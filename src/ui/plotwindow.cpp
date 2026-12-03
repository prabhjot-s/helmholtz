#include "plotwindow.h"
#include "appenv.h"
#include "projectdoc.h"
#include "projectmanager.h"
#include <QMouseEvent>
#include <QPainter>
#include <memory>

using namespace wisd;

PlotWindow::PlotWindow(LclForm *frame) : QObject(frame), m_frame(frame) {
    m_box = frame->w<PaintBox>("pboxPlot");
    m_box->setMouseTracking(true);
    QFont f = m_box->font();
    f.setPixelSize(11);           // pboxPlot Font.Height = -11
    m_view.setFont(f);
    applySettings();
    m_box->onPaint = [this](QPainter &p) {   // 0x462b10 pboxPlotPaint
        rebuildSeries();
        m_view.paint(p, m_box->width(), m_box->height());
    };
    m_box->onMouseDown = [this](QMouseEvent *e) {   // 0x462ca0
        PlotReadout r = m_view.mouseDown(int(e->position().x()), e->button() == Qt::LeftButton);
        if (onReadout) onReadout(r);
        m_box->update();
    };
    m_box->onMouseMove = [this](QMouseEvent *e) {   // 0x462e20
        PlotReadout r = m_view.mouseMove(int(e->position().x()), e->buttons() & Qt::LeftButton);
        if (r.valid) {
            if (onReadout) onReadout(r);
            if (onSignalFrequency && !r.signalFrequencyText.isEmpty()) onSignalFrequency(r.frequency);
            m_box->update();
        }
    };
    m_box->onDblClick = [this](QMouseEvent *) {     // 0x4630b0
        m_view.doubleClick();
        m_box->update();
    };
    auto &pj = Projects::get();
    connect(&pj, &Projects::listChanged, this, &PlotWindow::replot);
    connect(&pj, &Projects::activeChanged, this, &PlotWindow::replot);
    connect(&pj, &Projects::projectChanged, this, &PlotWindow::replot);
}

void PlotWindow::applySettings() {
    m_view.setSettings(AppEnv::get().settings);
    // ASSUMED: excursion / velocity plot units follow the driver editor's Xmax / the vent
    // velocity unit choice; until those are traced the original defaults are used (mm, m/s).
    m_view.setUnits(PlotUnits{});
}

void PlotWindow::setPlotType(int tag) {
    m_view.setPlotType(tag);
    m_view.clearCursor();
    replot();
}

void PlotWindow::replot() {
    m_view.clearCursor();
    m_box->update();
}

// 0x46d2d0: one curve per project, evaluated once per pixel column.
void PlotWindow::rebuildSeries() {
    std::vector<PlotSeries> series;
    auto &pj = Projects::get();
    int type = m_view.plotType();
    for (auto &up : pj.all()) {
        OpenProject *op = up.get();
        auto sim = std::make_shared<Simulator>(op->p);
        sim->select(wisd::PlotType(type));
        PlotSeries s;
        s.name = ProjectManagerFrame::caption(op);
        s.color = op->p.color;
        s.active = op == pj.active();
        s.visible = op->visible;
        // the simulator already applies the per-project gates and returns ms for delays;
        // PlotView applies its own scale (x1000 for delays), so hand it seconds.
        double k = (type == 3 || type == 19) ? 0.001 : 1.0;
        s.eval = [sim, k](double f) { return sim->value(f) * k; };
        s.xmax = op->driver[Xmax];
        s.prXmax = op->p.box.pr.Xmax;
        series.push_back(std::move(s));
    }
    m_view.setSeries(std::move(series));
}
