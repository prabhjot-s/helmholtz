#pragma once
#include "lcl.h"
#include <QWidget>

class MainWindow : public QWidget {
    Q_OBJECT
public:
    MainWindow();
protected:
    void resizeEvent(QResizeEvent *) override;
private:
    LclForm *m_main = nullptr, *m_manager = nullptr, *m_plot = nullptr, *m_project = nullptr;
};
