#include "mainwindow.h"

MainWindow::MainWindow() {
    m_main = new LclForm("TfrmMain", nullptr, this);
    QWidget *r = m_main->root();
    r->setParent(this);
    setWindowTitle("WinISD");
    resize(r->size());
    m_manager = new LclForm("TframeProjectManager", m_main->w<QWidget>("pnlProjectManagerFrame"), this);
    m_plot = new LclForm("TframePlotWindow", m_main->w<QWidget>("pnlPlotFrame"), this);
    m_project = new LclForm("TframeProject", m_main->w<QWidget>("pnlProjectFrame"), this);
}

void MainWindow::resizeEvent(QResizeEvent *) {
    m_main->root()->setGeometry(rect());
}
