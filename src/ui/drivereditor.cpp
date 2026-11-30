#include "drivereditor.h"
#include "appenv.h"
#include <QCheckBox>
#include <QComboBox>
#include <QDate>
#include <QFileDialog>
#include <QLocale>
#include <QMessageBox>
#include <QPlainTextEdit>
#include <QPushButton>
#include <QTabWidget>

using namespace wisd;

DriverEditor *DriverEditor::instance() {
    static DriverEditor *e = new DriverEditor;
    return e;
}

static QString latin1(const std::string &s) { return QString::fromLatin1(s.data(), int(s.size())); }
static std::string toLatin1(const QString &s) { return s.toLatin1().toStdString(); }

// 0x449c30 FormCreate
DriverEditor::DriverEditor() : m_form(new LclForm("TfrmDriverEditor", nullptr, this)), m_work(AppEnv::get().air), m_loaded(AppEnv::get().air) {
    auto *tabs = m_form->w<QTabWidget>("pgDriverData");
    tabs->setCurrentWidget(m_form->w<QWidget>("tabGeneral"));
    for (int i = 0; i < ParamCount; ++i) {
        Param p = Param(i);
        QString ed = paramEdit(p);
        if (ed.isEmpty()) continue;
        auto *e = qobject_cast<QLineEdit *>(m_form->obj(ed));
        if (!e) continue;
        if (p == NumVC) { m_units.bindInt(e, &m_work.numVC); continue; }
        QLabel *lbl = nullptr;
        if (p != Qts && p != Qms && p != Qes) lbl = qobject_cast<QLabel *>(m_form->obj("lbl" + ed.mid(2)));
        m_units.bind(e, &m_work.p[i], &m_work.st[i], lbl);
    }
    m_units.onEdited = [this] { calculate(); };   // OnExit = DoCalculateUnknowns
    auto *con = m_form->w<QComboBox>("edConMode");
    connect(con, &QComboBox::activated, this, [this](int i) {   // 0x44a590
        if (i >= 0) m_work.setConnection(i + 1);
        m_units.refresh();
    });
    auto *chk = m_form->w<QCheckBox>("chkAutoCalc");
    m_autoCalc = chk->isChecked();
    connect(chk, &QCheckBox::clicked, this, [this, chk] {  // 0x44a670
        m_autoCalc = chk->isChecked();
        if (m_autoCalc) calculate();
    });
    connect(m_form->w<QAbstractButton>("btnSave"), &QAbstractButton::clicked, this, &DriverEditor::save);
    connect(m_form->w<QAbstractButton>("btnLoad"), &QAbstractButton::clicked, this, &DriverEditor::load);
    connect(m_form->w<QAbstractButton>("btnClear"), &QAbstractButton::clicked, this, [this] {  // 0x44a630
        if (QMessageBox::question(m_form->root(), "Confirm", "Do you really want to clear all fields?") != QMessageBox::Yes) return;
        clearFields();
        m_units.refresh();
        m_units.updateUnitLabels();
    });
    if (auto *b = qobject_cast<QAbstractButton *>(m_form->obj("btnClose")))
        connect(b, &QAbstractButton::clicked, m_form->root(), &QWidget::close);
    // the colour legend panels
    for (auto [name, c] : {std::pair{"pnlEntered", QColor(0, 128, 0)}, {"pnlCalculated", QColor(0, 0, 255)}})
        if (auto *p = qobject_cast<LclPanel *>(m_form->obj(name))) p->fill = c;
    m_form->root()->setWindowModality(Qt::ApplicationModal);
}

// 0x4495c0
void DriverEditor::toEdits() {
    m_units.refresh();
    m_form->w<QLineEdit>("edManufacturer")->setText(latin1(m_work.manufacturer));
    m_form->w<QLineEdit>("edBrand")->setText(latin1(m_work.brand));
    m_form->w<QLineEdit>("edModel")->setText(latin1(m_work.model));
    m_form->w<QLineEdit>("edUser")->setText(latin1(m_work.providedBy));
    m_form->w<QPlainTextEdit>("memoComment")->setPlainText(latin1(m_work.comment));
    // DateToStr with the system short date format
    QDate d = QDate(1899, 12, 30).addDays(qint64(m_work.dateAdded));
    m_form->w<QLineEdit>("edDate")->setText(QLocale::system().toString(d, QLocale::ShortFormat));
}

// 0x449900
void DriverEditor::fromEdits() {
    m_units.readAll();
    m_work.manufacturer = toLatin1(m_form->w<QLineEdit>("edManufacturer")->text());
    m_work.brand = toLatin1(m_form->w<QLineEdit>("edBrand")->text());
    m_work.model = toLatin1(m_form->w<QLineEdit>("edModel")->text());
    m_work.providedBy = toLatin1(m_form->w<QLineEdit>("edUser")->text());
    m_work.comment = toLatin1(m_form->w<QPlainTextEdit>("memoComment")->toPlainText());
}

// 0x4497b0: empty every edit/memo, fresh driver dated today, provided by the user
void DriverEditor::clearFields() {
    for (QLineEdit *e : m_form->root()->findChildren<QLineEdit *>()) e->clear();
    for (QPlainTextEdit *e : m_form->root()->findChildren<QPlainTextEdit *>()) e->clear();
    m_work.reset(AppEnv::get().air);
    m_work.dateAdded = m_work.dateModified = nowDateTime();
    m_work.providedBy = toLatin1(AppEnv::get().userName);
    m_form->w<QLineEdit>("edDate")->setText(QLocale::system().toString(QDate::currentDate(), QLocale::ShortFormat));
    m_form->w<QLineEdit>("edUser")->setText(AppEnv::get().userName);
}

// 0x44a600
void DriverEditor::calculate() {
    if (!m_autoCalc) return;
    fromEdits();
    m_work.calculateUnknowns(AppEnv::get().air);
    m_work.checkIntegrity();
    toEdits();
}

// 0x449530 / 0x4496c0 / FormShow 0x4495a0
void DriverEditor::open(Driver *target, std::function<void()> onSaved) {
    m_onSaved = std::move(onSaved);
    m_target = target;
    QWidget *w = m_form->root();
    if (!target) {
        clearFields();               // FormShow
        m_units.refresh();
        m_units.updateUnitLabels();
    } else {
        m_loaded = *target;
        m_work = *target;
        m_units.refresh();
        m_units.updateUnitLabels();
    }
    toEdits();
    w->show();
    w->raise();
    w->activateWindow();
}

// 0x4499f0
void DriverEditor::save() {
    if (!m_target) {
        QString name = m_form->w<QLineEdit>("edBrand")->text() + " " + m_form->w<QLineEdit>("edModel")->text() + ".wdr";
        for (QChar &c : name)
            if (QString("\"*/:<>?\\|").contains(c)) c = '_';   // 0x4507a0
        QString fn = QFileDialog::getSaveFileName(m_form->root(), "Save driver", AppEnv::get().driversDir + "/" + name,
                                                  "WinISD driver file [*.wdr] (*.wdr)");
        if (fn.isEmpty()) return;
        fromEdits();
        if (!m_work.saveWdr(fn.toStdString())) {
            QMessageBox::warning(m_form->root(), "Error", "Could not save " + fn);
            return;
        }
        m_loaded = m_work;
        if (onDatabaseChanged) onDatabaseChanged();
    } else {
        fromEdits();
        *m_target = m_work;
    }
    if (m_onSaved) m_onSaved();
    m_form->root()->close();
}

// 0x44a6a0
void DriverEditor::load() {
    QString fn = QFileDialog::getOpenFileName(m_form->root(), "Select driver to load", AppEnv::get().driversDir,
                                              "WinISD driver file [*.wdr] (*.wdr)");
    if (fn.isEmpty()) return;
    Driver d(AppEnv::get().air);
    if (!d.loadWdr(fn.toStdString(), AppEnv::get().air)) return;
    m_loaded = d;
    m_work = d;
    toEdits();
}
