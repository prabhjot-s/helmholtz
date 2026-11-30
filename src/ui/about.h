// TfrmAbout (VMT 0x5bee54, handlers 0x449110-0x449340). Opened by TfrmMain.actAboutExecute
// (0x447200). Not modal (FormStyle fsStayOnTop, Visible), freed on close (0x4492e0 caFree).
#pragma once

class QWidget;

namespace AboutDialog {
void show(QWidget *parent);
QWidget *window();   // the open About window or nullptr (DAT_00641600), for screenshots
}
