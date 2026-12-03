// TfrmMain (0x446be0-0x447aff): toolbar actions, project open/save/close, plot type menu,
// help menu, and the three frames (project manager, plot window, project).
#pragma once
#include "lcl.h"
#include <QImage>
#include <QWidget>

class PlotWindow;
class ProjectManagerFrame;
class ProjectFrame;
struct OpenProject;

class MainWindow : public QWidget {
    Q_OBJECT
public:
    MainWindow();
    void openProject(const QString &path);      // 0x446cd0
protected:
    void resizeEvent(QResizeEvent *) override;
    void closeEvent(QCloseEvent *) override;    // 0x447440 FormCloseQuery
    void dragEnterEvent(QDragEnterEvent *) override;
    void dropEvent(QDropEvent *) override;      // 0x447150 FormDropFiles
private:
    bool saveProject(OpenProject *p);           // 0x446be0
    void updateActions();                       // 0x467c50
    void updateProjectPanelHeight();
    void fillOpenProjectMenu();                 // 0x4476f0
    void newProject();
    void importFromImage(const QImage &img = {}, const QString &path = {});
    LclForm *m_main = nullptr, *m_manager = nullptr, *m_plotFrame = nullptr, *m_projectFrame = nullptr;
    PlotWindow *m_plot = nullptr;
    ProjectManagerFrame *m_list = nullptr;
    ProjectFrame *m_project = nullptr;
    bool m_boxSimActive = false;
};
