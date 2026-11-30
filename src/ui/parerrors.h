// TfrmParErrors (VMT 0x5dc708, handlers 0x461880-0x4618b0): list of the driver data groups whose
// consistency check failed. Opened only by FUN_004614f0, whose one caller is the New Project
// wizard's status line under the driver tree (TfrmNewProject.pnlDataStatusClick 0x44f720).
#pragma once
#include "../model/driver/driver.h"

class QWidget;

namespace ParErrors {
// 0x4614f0: create the form if it is not open (DAT_00641c10), clear lbxErrors, add
// Driver::integrityMessage(i) for every i in 1..22 with |err[i]| > 1e-10, Show (not modal).
// Returns the window (for screenshots).
QWidget *show(const wisd::Driver &d);
}
