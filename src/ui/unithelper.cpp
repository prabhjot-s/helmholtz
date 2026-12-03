#include "unithelper.h"
#include "../lcl.h"
#include "theme.h"
#include <QApplication>
#include <QDir>
#include <QEvent>
#include <QFile>

namespace wisd {
static UnitIndexFile g_index;
static QString g_indexPath;
UnitIndexFile &unitIndex() { return g_index; }
void loadUnitIndex(const QString &dir) {
    g_indexPath = QDir(dir).filePath("unitindex.dat");
    if (!QFile::exists(g_indexPath)) {
        QDir().mkpath(dir);
        QFile::copy(":/settings/unitindex.dat", g_indexPath);
        QFile::setPermissions(g_indexPath, QFile::ReadOwner | QFile::WriteOwner);
    }
    g_index.load(g_indexPath.toStdString());
}
void saveUnitIndex() {
    if (!g_indexPath.isEmpty()) g_index.save(g_indexPath.toStdString());
}
int unitIndexFor(const QString &control) { return g_index.unitFor(control.toStdString()); }
}  // namespace wisd

using namespace wisd;

Quantity UnitHelper::quantityOf(QLineEdit *e) const {
    LclInfo *i = lclInfo(e);
    return Quantity(i && i->node ? i->node->i("Tag") : 0);
}

void UnitHelper::bind(QLineEdit *e, double *v, char *status, QLabel *label) {
    if (!e) return;
    e->setAlignment(Qt::AlignRight);
    e->setFont(wisd::ui::tabularFont(e->font()));
    m_pairs.push_back({e, v, Float, status, label});
    // OnExit: take the value (the original wires DoCalculateUnknowns / field handlers to OnExit)
    connect(e, &QLineEdit::editingFinished, this, [this, e] {
        if (e->isModified()) {
            readOne(e);
            if (onEdited) onEdited();
        }
    });
    if (label) {
        label->setCursor(Qt::PointingHandCursor);
        label->installEventFilter(this);
        label->setProperty("unitEdit", QVariant::fromValue<QObject *>(e));
    }
}
void UnitHelper::bindInt(QLineEdit *e, int *v) {
    if (e) {
        e->setAlignment(Qt::AlignRight);
        e->setFont(wisd::ui::tabularFont(e->font()));
        m_pairs.push_back({e, v, Int, nullptr, nullptr});
    }
}
void UnitHelper::bindString(QLineEdit *e, std::string *v) {
    if (e) m_pairs.push_back({e, v, String, nullptr, nullptr});
}

void UnitHelper::read(Pair &p) {  // 0x46a130
    QString t = p.edit->text();
    switch (p.kind) {
    case Float: {
        Quantity q = quantityOf(p.edit);
        *static_cast<double *>(p.value) = parseToSI(q, unitIndexFor(p.edit->objectName()), t.toStdString());
        break;
    }
    case Int: {
        bool ok;
        int v = t.trimmed().toInt(&ok);
        *static_cast<int *>(p.value) = ok ? v : 0;
        break;
    }
    case String:
        *static_cast<std::string *>(p.value) = t.toStdString();
        break;
    }
}

void UnitHelper::readAll() {
    for (Pair &p : m_pairs) {
        if (!p.edit) continue;
        if (!p.status) { read(p); continue; }
        if (p.edit->isModified()) {
            read(p);
            *p.status = *static_cast<double *>(p.value) > 0 ? 'E' : 'N';
            p.edit->setModified(false);
        }
    }
}

bool UnitHelper::readOne(QLineEdit *e) {
    for (Pair &p : m_pairs)
        if (p.edit == e) {
            read(p);
            if (p.status) *p.status = *static_cast<double *>(p.value) > 0 ? 'E' : 'N';
            e->setModified(false);
            return true;
        }
    return false;
}

void UnitHelper::refresh(bool force) {
    for (Pair &p : m_pairs) {
        if (!p.edit) continue;
        if (p.status) {
            QColor c;
            switch (*p.status) {
            case 'C': c = QColor(0, 0, 255); break;      // $FF0000 BGR = blue
            case 'E': c = QColor(0, 128, 0); break;      // $008000 green
            case 'N': c = QApplication::palette().color(QPalette::Text); break;
            }
            if (c.isValid()) {
                QPalette pal = p.edit->palette();
                pal.setColor(QPalette::Text, c);
                p.edit->setPalette(pal);
            }
        }
        if (!force && p.edit->hasFocus()) continue;
        QString s;
        switch (p.kind) {
        case Float:
            s = QString::fromStdString(format(quantityOf(p.edit), unitIndexFor(p.edit->objectName()), *static_cast<double *>(p.value)));
            break;
        case Int: s = QString::number(*static_cast<int *>(p.value)); break;
        case String: s = QString::fromStdString(*static_cast<std::string *>(p.value)); break;
        }
        p.edit->setText(s);
        p.edit->setModified(false);
        p.edit->setCursorPosition(0);
    }
    if (onRefreshed) onRefreshed();
}

void UnitHelper::updateUnitLabel(QLineEdit *e) {
    for (Pair &p : m_pairs)
        if (p.edit == e && p.label)
            p.label->setText(wisd::ui::prettyUnit(QString::fromUtf8(unitDef(quantityOf(e), unitIndexFor(e->objectName())).name)));
}
void UnitHelper::updateUnitLabels() {
    for (Pair &p : m_pairs)
        if (p.edit && p.label) updateUnitLabel(p.edit);
}

void UnitHelper::cycleUnit(QLineEdit *e) {
    readAll();
    Quantity q = quantityOf(e);
    int u = nextUnit(q, unitIndexFor(e->objectName()));
    unitIndex().set(e->objectName().toStdString(), int(q), u);
    saveUnitIndex();
    updateUnitLabel(e);
    refresh(true);
}

bool UnitHelper::eventFilter(QObject *o, QEvent *ev) {
    if (ev->type() == QEvent::MouseButtonRelease) {  // lbl*Click -> FUN_004516e0
        if (auto *e = qobject_cast<QLineEdit *>(o->property("unitEdit").value<QObject *>())) {
            cycleUnit(e);
            return true;
        }
    }
    return QObject::eventFilter(o, ev);
}
