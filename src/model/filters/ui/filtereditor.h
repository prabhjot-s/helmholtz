// Behaviour of TfrmFilterEditor (handlers 0x45c830-0x45d010), wired onto the widgets the LCL
// form builder already made from assets/forms/TfrmFilterEditor.lfm. No Q_OBJECT (no moc needed).
#pragma once
#include "../filters.h"

#include <QPointer>
#include <QString>
#include <functional>

class QWidget;
class QComboBox;
class QLineEdit;
class QLabel;
class QAbstractButton;

namespace wisd {

class FilterEditorController {
public:
    // lookup(name) returns the built widget for a control name of the form
    // (btnAdd, btnCancel, cbType, cbSubType, lblSubType, edPar1..4, lblPar1..4, lblPar1Unit..4).
    // window: the form's top-level widget (shown / hidden).
    FilterEditorController(QWidget *window, const std::function<QWidget *(const QString &)> &lookup);
    ~FilterEditorController();

    // Hooks into the rest of the app.
    std::function<void()> markModified;   // 0x4633d0(project, true) when a value was changed
    std::function<void()> refresh;        // 0x463c30 (project frame list) + plot redraw (vmt 0x2fc)
    std::function<void(const QString &)> showMessage;   // ShowMessage

    // 0x45c830: Show(project). `editing` = filter being modified (btnModifyEqClick) or nullptr for
    // a new one (btnAddEqClick). A new filter is added to `list` on "Add".
    void open(FilterList *list, Filter *editing, const FilterProjectInfo *project);

private:
    void startNow();        // 0x45c870
    void setLabels();       // 0x45c9c0
    void applyChanges();    // 0x45ccb0
    void cancel();          // 0x45c850 btnCancelClick
    void add();             // 0x45cc90 btnAddClick
    void typeChanged();     // 0x45ce00 cbTypeChange
    void subTypeChanged();  // 0x45ce50 cbSubTypeChange
    void parChanged();      // 0x45cd40..0x45cda0 edPar1Change..edPar4Change
    void writeEdits();      // 0x46a220 (TUnitHelper -> edits)
    bool readEdits();       // 0x469f80 (edits -> values)

    QPointer<QWidget> m_window;
    QComboBox *m_cbType = nullptr, *m_cbSubType = nullptr;
    QLabel *m_lblSubType = nullptr;
    QLineEdit *m_ed[4] = {};
    QLabel *m_lbl[4] = {}, *m_unit[4] = {};
    QAbstractButton *m_btnAdd = nullptr, *m_btnCancel = nullptr;

    FilterList *m_list = nullptr;
    const FilterProjectInfo *m_project = nullptr;
    Filter *m_filter = nullptr;               // +0x4b8
    std::unique_ptr<Filter> m_newFilter;      // owns +0x4b8 while it is a new, unadded filter
    bool m_updating = false;                  // +0x4b4
    bool m_changed = false;                   // +0x4b5
    bool m_isNew = false;                     // +0x4c4
};

// Value text as TUnitHelper shows it for an edit without a unit (Tag 0):
// FloatToStrF(v, ffFixed, 9, 3).
QString filterValueText(double v);
// And back (0x451b70 with unit 0): '.'/',' accepted; empty -> 0; invalid -> 0 and
// "Can't convert floating point number".
double filterValueParse(const QString &s, bool *ok);

} // namespace wisd
