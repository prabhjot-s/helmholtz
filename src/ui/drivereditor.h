// TfrmDriverEditor (0x4497f0-0x44ba90): edit a driver from the database, or a project's driver.
#pragma once
#include "../lcl.h"
#include "../model/driver/driver.h"
#include "unithelper.h"
#include <functional>

class DriverEditor : public QObject {
    Q_OBJECT
public:
    static DriverEditor *instance();             // the form is created once (DAT_00641610)
    // 0x449530: open for the database (target == nullptr) or for a project's driver.
    void open(wisd::Driver *target, std::function<void()> onSaved = {});
    std::function<void()> onDatabaseChanged;     // FUN_00452540 on the driver database
private:
    DriverEditor();
    void toEdits();          // 0x4495c0
    void fromEdits();        // 0x449900
    void clearFields();      // 0x4497b0
    void calculate();        // 0x44a600
    void save();             // 0x4499f0
    void load();             // 0x44a6a0
    LclForm *m_form;
    UnitHelper m_units;
    wisd::Driver m_work, m_loaded;   // +0x750, +0x74c
    wisd::Driver *m_target = nullptr; // +0x754
    std::function<void()> m_onSaved;  // +0x758
    bool m_autoCalc = true;           // +0x744
};
