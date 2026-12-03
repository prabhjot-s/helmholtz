#include "filtereditor.h"
#include "../../../ui/theme.h"

#include <QAbstractButton>
#include <QComboBox>
#include <QLabel>
#include <QLineEdit>
#include <QWidget>
#include <cmath>

namespace wisd {

QString filterValueText(double v) {
    // ffFixed falls back to exponent form when the integer part has more digits than Precision (9).
    if (std::isfinite(v) && std::fabs(v) >= 1e9) return QString::number(v, 'E', 8);
    return QString::number(v, 'f', 3);
}

double filterValueParse(const QString &s, bool *ok) {
    QString t = s;
    t.replace(',', '.');
    *ok = true;
    if (t.isEmpty()) return 0.0;
    bool good = false;
    double v = t.trimmed().toDouble(&good);
    if (!good) { *ok = false; return 0.0; }
    return v;   // unit 0: value / 1.0 - 0.0
}

FilterEditorController::FilterEditorController(QWidget *window,
                                               const std::function<QWidget *(const QString &)> &lookup)
    : m_window(window) {
    m_cbType = qobject_cast<QComboBox *>(lookup("cbType"));
    m_cbSubType = qobject_cast<QComboBox *>(lookup("cbSubType"));
    m_lblSubType = qobject_cast<QLabel *>(lookup("lblSubType"));
    m_btnAdd = qobject_cast<QAbstractButton *>(lookup("btnAdd"));
    m_btnCancel = qobject_cast<QAbstractButton *>(lookup("btnCancel"));
    for (int i = 0; i < 4; ++i) {
        m_ed[i] = qobject_cast<QLineEdit *>(lookup(QString("edPar%1").arg(i + 1)));
        m_lbl[i] = qobject_cast<QLabel *>(lookup(QString("lblPar%1").arg(i + 1)));
        m_unit[i] = qobject_cast<QLabel *>(lookup(QString("lblPar%1Unit").arg(i + 1)));
        if (m_ed[i]) {
            m_ed[i]->setAlignment(Qt::AlignRight | Qt::AlignVCenter);
            m_ed[i]->setFont(wisd::ui::tabularFont(m_ed[i]->font()));
            m_ed[i]->resize(58, m_ed[i]->height());
            if (m_unit[i]) m_unit[i]->move(m_ed[i]->x() + 62, m_unit[i]->y());
            QObject::connect(m_ed[i], &QLineEdit::textChanged, m_ed[i], [this] { parChanged(); });
        }
    }
    if (m_cbType)
        QObject::connect(m_cbType, qOverload<int>(&QComboBox::currentIndexChanged), m_cbType, [this] { if (!m_updating) typeChanged(); });
    if (m_cbSubType)
        QObject::connect(m_cbSubType, qOverload<int>(&QComboBox::currentIndexChanged), m_cbSubType, [this] { if (!m_updating) subTypeChanged(); });
    if (m_btnAdd) {
        QObject::connect(m_btnAdd, &QAbstractButton::clicked, m_btnAdd, [this] { add(); });
        m_btnAdd->setIcon(wisd::ui::vectorIcon(wisd::ui::IconId::Plus, QColor(255, 255, 255), 14));
        wisd::ui::markPrimaryButton(m_btnAdd, true);
    }
    if (m_btnCancel) QObject::connect(m_btnCancel, &QAbstractButton::clicked, m_btnCancel, [this] { cancel(); });
}

FilterEditorController::~FilterEditorController() = default;

void FilterEditorController::open(FilterList *list, Filter *editing, const FilterProjectInfo *project) {
    m_list = list;
    m_project = project;
    m_newFilter.reset();
    m_filter = editing;
    if (m_window) m_window->show();
    startNow();
}

void FilterEditorController::startNow() {
    m_updating = true;
    m_cbType->clear();
    if (m_filter == nullptr) {
        m_newFilter = createFilter(kFilterLowpass, m_project);   // FUN_0046dde0(0, project)
        m_filter = m_newFilter.get();
        m_btnAdd->setVisible(true);
        m_btnCancel->setText("Cancel");
        m_cbType->setEnabled(true);
        m_isNew = true;
    } else {
        m_isNew = false;
        m_btnAdd->setVisible(false);
        m_cbType->setEnabled(false);
        m_btnCancel->setText("Close");
    }
    for (int i = 0; i < kFilterTypeCount; ++i) m_cbType->addItem(filterTypeName(i));
    setLabels();
    m_cbType->setCurrentIndex(m_filter->typeId());
    m_cbSubType->setCurrentIndex(m_filter->subType);
    m_changed = false;
    m_updating = false;
}

void FilterEditorController::setLabels() {
    bool was = m_updating;
    m_updating = true;   // Qt emits currentIndexChanged on clear/addItems; LCL does not
    m_cbSubType->clear();
    const auto &st = m_filter->subTypes();
    if (st.empty()) {
        m_lblSubType->setVisible(false);
        m_cbSubType->setVisible(false);
    } else {
        for (const auto &s : st) m_cbSubType->addItem(QString::fromStdString(s));
        m_cbSubType->setCurrentIndex(0);
        m_lblSubType->setVisible(true);
        m_cbSubType->setVisible(true);
    }
    m_updating = was;
    const auto &ps = m_filter->params();
    for (int i = 0; i < 4; ++i) {
        bool vis = (int)ps.size() > i;
        if (vis) {
            m_lbl[i]->setText(QString::fromStdString(ps[i].name));
            m_unit[i]->setText(wisd::ui::prettyUnit(QString::fromStdString(ps[i].unit)));
        }
        m_ed[i]->setVisible(vis);    // 0x45cec0
        m_lbl[i]->setVisible(vis);
        m_unit[i]->setVisible(vis);
    }
    writeEdits();
}

void FilterEditorController::writeEdits() {
    const auto &ps = m_filter->params();
    for (int i = 0; i < 4 && i < (int)ps.size(); ++i) m_ed[i]->setText(filterValueText(*ps[i].value));
}

bool FilterEditorController::readEdits() {
    const auto &ps = m_filter->params();
    bool all = true;
    for (int i = 0; i < 4 && i < (int)ps.size(); ++i) {
        bool ok = true;
        *ps[i].value = filterValueParse(m_ed[i]->text(), &ok);
        if (!ok) {
            all = false;
            if (showMessage) showMessage("Can't convert floating point number");
        }
    }
    return all;
}

void FilterEditorController::applyChanges() {
    if (m_updating) return;
    readEdits();
    m_filter->update();                        // v8
    if (m_isNew && m_newFilter) {
        m_list->push_back(std::move(m_newFilter));   // project.filters.Add
    }
    if (m_changed && markModified) markModified();
    if (refresh) refresh();
}

void FilterEditorController::parChanged() {
    m_changed = true;
    if (!m_isNew) applyChanges();
}

void FilterEditorController::typeChanged() {
    m_changed = true;
    if (m_isNew) {
        m_newFilter = createFilter(m_cbType->currentIndex(), m_project);
        m_filter = m_newFilter.get();
        setLabels();
    }
}

void FilterEditorController::subTypeChanged() {
    m_changed = true;
    m_filter->subType = m_cbSubType->currentIndex();
    if (!m_isNew) applyChanges();
}

void FilterEditorController::add() {
    applyChanges();
    m_filter = nullptr;
    if (m_window) m_window->close();
}

void FilterEditorController::cancel() {
    if (m_isNew) { m_newFilter.reset(); m_filter = nullptr; }   // FreeAndNil(filter)
    if (m_window) m_window->close();
}

} // namespace wisd
