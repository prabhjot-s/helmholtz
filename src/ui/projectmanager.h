// TframeProjectManager (0x467a90-0x467fff): project list with visibility check boxes,
// "Copy project" menu, and the signal generator controls.
#pragma once
#include "../lcl.h"
#include <QListWidget>

class ProjectManagerFrame : public QObject {
    Q_OBJECT
public:
    explicit ProjectManagerFrame(LclForm *frame);
    void refresh();                         // 0x467a90
    void setSignalFrequency(double f);      // plot mouse move -> edFrequency
    std::function<void(bool on, double f)> onSignal;   // TSignalGenerator start/stop/frequency
    static QString caption(const struct OpenProject *p);   // 0x4636b0
private:
    LclForm *m_frame;
    QListWidget *m_list;
    bool m_filling = false;
    bool m_asked = false;                   // DAT_00641c80: "Start sound?" asked once
};
