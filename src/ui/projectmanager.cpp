#include "projectmanager.h"
#include "projectdoc.h"
#include <QCheckBox>
#include <QFileInfo>
#include <QLineEdit>
#include <QMenu>
#include <QMessageBox>

// 0x4636b0: file name without folder and extension once saved, else the project name
QString ProjectManagerFrame::caption(const OpenProject *p) {
    if (!p->p.fileName.empty()) return QFileInfo(QString::fromStdString(p->p.fileName)).completeBaseName();
    return QString::fromStdString(p->p.name);
}

ProjectManagerFrame::ProjectManagerFrame(LclForm *frame) : QObject(frame), m_frame(frame) {
    m_list = frame->w<QListWidget>("lbProjects");
    auto &pj = Projects::get();
    connect(&pj, &Projects::listChanged, this, &ProjectManagerFrame::refresh);
    connect(&pj, &Projects::activeChanged, this, &ProjectManagerFrame::refresh);
    connect(&pj, &Projects::projectChanged, this, &ProjectManagerFrame::refresh);
    // 0x467e10 lbProjectsClick
    connect(m_list, &QListWidget::currentRowChanged, this, [this](int row) {
        if (m_filling || row < 0) return;
        auto &all = Projects::get().all();
        if (row < int(all.size())) Projects::get().setActive(all[row].get());
    });
    // 0x467ec0 lbProjectsClickCheck
    connect(m_list, &QListWidget::itemChanged, this, [this](QListWidgetItem *) {
        if (m_filling) return;
        auto &all = Projects::get().all();
        for (int i = 0; i < m_list->count() && i < int(all.size()); ++i)
            all[i]->visible = m_list->item(i)->checkState() == Qt::Checked;
        emit Projects::get().projectChanged(Projects::get().active());
    });
    // 0x467f70 MenuItem1Click "Copy project" (FUN_00463b80)
    if (auto *a = qobject_cast<QAction *>(frame->obj("MenuItem1")))
        connect(a, &QAction::triggered, this, [this] {
            int row = m_list->currentRow();
            auto &all = Projects::get().all();
            if (row < 0 || row >= int(all.size())) return;
            OpenProject *src = all[row].get();
            auto cp = std::make_unique<OpenProject>();
            cp->p = src->p;
            cp->driver = src->driver;
            for (auto &f : src->filters) {
                auto nf = wisd::createFilter(f->typeId(), nullptr);
                if (nf) { nf->load(f->save()); nf->subType = f->subType; nf->active = f->active; nf->update(); cp->filters.push_back(std::move(nf)); }
            }
            cp->visible = src->visible;
            cp->p.fileName.clear();
            cp->p.name = ("Copy of " + caption(src)).toStdString();
            cp->p.modified = true;
            Projects::get().add(std::move(cp));
        });
    // the popup acts on the row under the mouse
    m_list->setContextMenuPolicy(Qt::CustomContextMenu);
    // signal generator (0x467cf0 / 0x467d80)
    auto *chk = frame->w<QCheckBox>("chkSignalActive");
    auto *ed = frame->w<QLineEdit>("edFrequency");
    connect(chk, &QCheckBox::toggled, this, [this, chk, ed](bool on) {
        if (on && !m_asked) {
            m_asked = true;
            if (QMessageBox::question(m_frame->root(), "Start sound?",
                                      "Signal generation is about to start, check the volume! OK to start, Cancel to cancel",
                                      QMessageBox::Ok | QMessageBox::Cancel) == QMessageBox::Cancel) {
                QSignalBlocker b(chk);
                chk->setChecked(false);
                return;
            }
        }
        if (onSignal) onSignal(on, ed->text().replace(',', '.').toDouble());
    });
    connect(ed, &QLineEdit::textChanged, this, [chk, ed, this] {
        if (chk->isChecked() && onSignal) onSignal(true, ed->text().replace(',', '.').toDouble());
    });
    refresh();
}

void ProjectManagerFrame::setSignalFrequency(double f) {
    m_frame->w<QLineEdit>("edFrequency")->setText(QString::asprintf("%4.2f", f).trimmed());
}

void ProjectManagerFrame::refresh() {
    m_filling = true;
    m_list->clear();
    auto &pj = Projects::get();
    for (auto &p : pj.all()) {
        auto *it = new QListWidgetItem(caption(p.get()), m_list);
        it->setFlags(it->flags() | Qt::ItemIsUserCheckable);
        it->setCheckState(p->visible ? Qt::Checked : Qt::Unchecked);
        if (p.get() == pj.active()) m_list->setCurrentItem(it);
    }
    m_filling = false;
}
