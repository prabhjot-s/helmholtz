// TfrmNewProject (VMT 0x5d4008, handlers 0x44e9b0-0x450530) and the driver database it lists
// (TDBHandler, VMT 0x5d90a0, 0x452130-0x452550): the "New project..." wizard.
// Pages (the page control's tabs are hidden, 0x53d060(PC,false)): Driver, Number (driver count and
// placement), BoxType (with the EBP gauge), PR (only for passive radiator boxes), Alignment,
// Project Info. 'Next' is the default (Enter, FormKeyDown 0x44fff0); on the last page it reads
// "Create" and runs FinishNewProject (0x44e9b0).
#pragma once
#include "projectdoc.h"
#include <memory>

class QWidget;

namespace NewProjectWizard {
// Modal. The finished project (not yet added to Projects), or nullptr if the wizard was cancelled.
std::unique_ptr<OpenProject> run(QWidget *parent);
// TDBHandler.Invalidate (0x452540): the next run re-reads the *.wdr files (after the driver
// editor saved a driver into the database).
void invalidateDatabase();
}
