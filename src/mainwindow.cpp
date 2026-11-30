#include "mainwindow.h"
#include "ui/drivereditor.h"

MainWindow::MainWindow() {
    m_main = new LclForm("TfrmMain", nullptr, this);
    QWidget *r = m_main->root();
    r->setParent(this);
    setWindowTitle("WinISD");
    resize(r->size());
    m_manager = new LclForm("TframeProjectManager", m_main->w<QWidget>("pnlProjectManagerFrame"), this);
    m_plot = new LclForm("TframePlotWindow", m_main->w<QWidget>("pnlPlotFrame"), this);
    m_project = new LclForm("TframeProject", m_main->w<QWidget>("pnlProjectFrame"), this);
    for (QAction *a : {m_main->action("actOptions"), m_main->action("actOpenProject"), m_main->action("actNewProject"),
                       m_main->action("actDatabaseMaintenance"), m_main->action("actSaveProject"), m_main->action("actSaveAll"),
                       m_main->action("actSaveAs"), m_main->action("actCloseProject"), m_main->action("actAbout")})
        if (a) addAction(a);   // window-wide shortcuts
    connect(m_main->action("actDatabaseMaintenance"), &QAction::triggered, this, [] { DriverEditor::instance()->open(nullptr); });
}

void MainWindow::resizeEvent(QResizeEvent *) {
    m_main->root()->setGeometry(rect());
}
