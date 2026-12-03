#include "projectmanager.h"
#include "projectdoc.h"
#include "theme.h"
#include <QApplication>
#include <QCheckBox>
#include <QColorDialog>
#include <QFileInfo>
#include <QLineEdit>
#include <QMenu>
#include <QMessageBox>
#include <QMouseEvent>
#include <QPainter>
#include <QPainterPath>
#include <QStyledItemDelegate>
#include <QTimer>
#include <functional>

namespace {
QRect colorDotRectFor(const QStyleOptionViewItem &opt, const QStyle *style) {
  QRect tr = style->subElementRect(QStyle::SE_ItemViewItemText, &opt, opt.widget);
  int sz = 12;
  return QRect(tr.left() + 2, tr.center().y() - sz / 2, sz, sz);
}

class ProjectCheckDelegate : public QStyledItemDelegate {
public:
  using QStyledItemDelegate::QStyledItemDelegate;
  std::function<void(int row)> onColorDotClicked;

  QSize sizeHint(const QStyleOptionViewItem &option,
                 const QModelIndex &index) const override {
    QSize s = QStyledItemDelegate::sizeHint(option, index);
    s.setHeight(qMax(s.height(), 26));
    return s;
  }

  void paint(QPainter *painter, const QStyleOptionViewItem &option,
             const QModelIndex &index) const override {
    QStyleOptionViewItem opt(option);
    initStyleOption(&opt, index);
    const QStyle *style = opt.widget ? opt.widget->style() : QApplication::style();

    painter->save();
    style->drawPrimitive(QStyle::PE_PanelItemViewItem, &opt, painter, opt.widget);

    if (opt.features & QStyleOptionViewItem::HasCheckIndicator) {
      QRect cr = style->subElementRect(QStyle::SE_ItemViewItemCheckIndicator, &opt, opt.widget);
      int sz = qMin(14, qMin(cr.width(), cr.height()));
      QRectF box(cr.center().x() - sz * 0.5, cr.center().y() - sz * 0.5, sz, sz);
      bool checked = (opt.checkState == Qt::Checked);
      bool selected = (opt.state & QStyle::State_Selected);

      painter->setRenderHint(QPainter::Antialiasing, true);
      if (checked) {
        painter->setBrush(selected ? QColor(255, 255, 255) : QColor(0, 122, 255));
        painter->setPen(QPen(selected ? QColor(255, 255, 255) : QColor(0, 102, 220), 1));
        painter->drawRoundedRect(box, 3.0, 3.0);

        QColor tickCol = selected ? QColor(0, 122, 255) : QColor(255, 255, 255);
        painter->setPen(QPen(tickCol, 1.8, Qt::SolidLine, Qt::RoundCap, Qt::RoundJoin));
        QPainterPath tick;
        tick.moveTo(box.left() + sz * 0.24, box.top() + sz * 0.53);
        tick.lineTo(box.left() + sz * 0.43, box.top() + sz * 0.72);
        tick.lineTo(box.left() + sz * 0.77, box.top() + sz * 0.30);
        painter->drawPath(tick);
      } else {
        painter->setBrush(selected ? QColor(255, 255, 255, 45) : QColor(255, 255, 255));
        painter->setPen(QPen(selected ? QColor(255, 255, 255, 210) : QColor(140, 149, 159), 1.1));
        painter->drawRoundedRect(box, 3.0, 3.0);
      }
      painter->setRenderHint(QPainter::Antialiasing, false);
    }

    QRect tr = style->subElementRect(QStyle::SE_ItemViewItemText, &opt, opt.widget);
    QColor dotCol = index.data(Qt::UserRole + 1).value<QColor>();
    int textLeftOffset = 0;
    if (dotCol.isValid()) {
      QRect dr = colorDotRectFor(opt, style);
      painter->setRenderHint(QPainter::Antialiasing, true);
      bool selected = (opt.state & QStyle::State_Selected);
      painter->setPen(QPen(selected ? QColor(255, 255, 255, 220) : QColor(0, 0, 0, 50), 1.0));
      painter->setBrush(dotCol);
      painter->drawEllipse(QRectF(dr));
      painter->setRenderHint(QPainter::Antialiasing, false);
      textLeftOffset = dr.width() + 7;
    }

    QRect textRect = tr.adjusted(textLeftOffset, 0, -4, 0);
    QPalette::ColorGroup cg = (opt.state & QStyle::State_Enabled) ? QPalette::Normal : QPalette::Disabled;
    if (cg == QPalette::Normal && !(opt.state & QStyle::State_Active))
      cg = QPalette::Inactive;
    QColor tc = opt.palette.color(cg, (opt.state & QStyle::State_Selected) ? QPalette::HighlightedText : QPalette::Text);
    painter->setFont(opt.font);
    painter->setPen(tc);
    QString elided = opt.fontMetrics.elidedText(opt.text, opt.textElideMode, textRect.width());
    painter->drawText(textRect, Qt::AlignVCenter | Qt::AlignLeft, elided);
    painter->restore();
  }

  bool editorEvent(QEvent *event, QAbstractItemModel *model,
                   const QStyleOptionViewItem &option, const QModelIndex &index) override {
    if (event->type() == QEvent::MouseButtonRelease) {
      auto *me = static_cast<QMouseEvent *>(event);
      if (me->button() == Qt::LeftButton && index.data(Qt::UserRole + 1).value<QColor>().isValid()) {
        QStyleOptionViewItem opt(option);
        initStyleOption(&opt, index);
        const QStyle *style = opt.widget ? opt.widget->style() : QApplication::style();
        QRect dr = colorDotRectFor(opt, style).adjusted(-5, -5, 5, 5);
        if (dr.contains(me->position().toPoint())) {
          int row = index.row();
          if (onColorDotClicked) {
            QTimer::singleShot(0, opt.widget ? const_cast<QWidget *>(opt.widget) : nullptr,
                               [cb = onColorDotClicked, row] { cb(row); });
          }
          return true;
        }
      }
    }
    return QStyledItemDelegate::editorEvent(event, model, option, index);
  }
};
} // namespace

// 0x4636b0: file name without folder and extension once saved, else the project
// name
QString ProjectManagerFrame::caption(const OpenProject *p) {
  if (!p->p.fileName.empty())
    return QFileInfo(QString::fromStdString(p->p.fileName)).completeBaseName();
  return QString::fromStdString(p->p.name);
}

ProjectManagerFrame::ProjectManagerFrame(LclForm *frame)
    : QObject(frame), m_frame(frame) {
  m_list = frame->w<QListWidget>("lbProjects");
  auto pickRowColor = [this](int row) {
    auto &all = Projects::get().all();
    if (row < 0 || row >= int(all.size())) return;
    OpenProject *p = all[size_t(row)].get();
    QColor chosen = QColorDialog::getColor(p->color(), m_list->window(),
                                           QStringLiteral("Choose Curve Color"),
                                           QColorDialog::DontUseNativeDialog);
    if (chosen.isValid()) {
      p->setColor(chosen);
      Projects::get().touch(p, true);
    }
  };
  auto *del = new ProjectCheckDelegate(m_list);
  del->onColorDotClicked = pickRowColor;
  m_list->setItemDelegate(del);
  if (QMenu *pop = frame->menu("popProject")) {
    pop->addSeparator();
    auto *actColor = pop->addAction(QStringLiteral("Change color…"));
    connect(actColor, &QAction::triggered, this, [this, pickRowColor] {
      pickRowColor(m_list->currentRow());
    });
  }
  auto &pj = Projects::get();
  connect(&pj, &Projects::listChanged, this, &ProjectManagerFrame::refresh);
  connect(&pj, &Projects::activeChanged, this, &ProjectManagerFrame::refresh);
  connect(&pj, &Projects::projectChanged, this, &ProjectManagerFrame::refresh);
  // 0x467e10 lbProjectsClick
  connect(m_list, &QListWidget::currentRowChanged, this, [this](int row) {
    if (m_filling || row < 0)
      return;
    auto &all = Projects::get().all();
    if (row < int(all.size()))
      Projects::get().setActive(all[row].get());
  });
  // 0x467ec0 lbProjectsClickCheck
  connect(m_list, &QListWidget::itemChanged, this, [this](QListWidgetItem *) {
    if (m_filling)
      return;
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
      if (row < 0 || row >= int(all.size()))
        return;
      OpenProject *src = all[row].get();
      auto cp = std::make_unique<OpenProject>();
      cp->p = src->p;
      cp->driver = src->driver;
      for (auto &f : src->filters) {
        auto nf = wisd::createFilter(f->typeId(), nullptr);
        if (nf) {
          nf->load(f->save());
          nf->subType = f->subType;
          nf->active = f->active;
          nf->update();
          cp->filters.push_back(std::move(nf));
        }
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
  ed->setAlignment(Qt::AlignRight);
  ed->setFont(wisd::ui::tabularFont(ed->font()));
  connect(chk, &QCheckBox::toggled, this, [this, chk, ed](bool on) {
    if (on && !m_asked) {
      m_asked = true;
      if (QMessageBox::question(m_frame->root(), "Start sound?",
                                "Signal generation is about to start, check "
                                "the volume! OK to start, Cancel to cancel",
                                QMessageBox::Ok | QMessageBox::Cancel) ==
          QMessageBox::Cancel) {
        QSignalBlocker b(chk);
        chk->setChecked(false);
        return;
      }
    }
    if (onSignal)
      onSignal(on, ed->text().replace(',', '.').toDouble());
  });
  connect(ed, &QLineEdit::textChanged, this, [chk, ed, this] {
    if (chk->isChecked() && onSignal)
      onSignal(true, ed->text().replace(',', '.').toDouble());
  });
  refresh();
}

void ProjectManagerFrame::setSignalFrequency(double f) {
  m_frame->w<QLineEdit>("edFrequency")
      ->setText(QString::asprintf("%4.2f", f).trimmed());
}

void ProjectManagerFrame::refresh() {
  m_filling = true;
  auto &pj = Projects::get();
  const auto &all = pj.all();
  // Update existing QListWidgetItems in place when row count matches so activeChanged
  // during a checkbox click never deletes the item mid-click and drops the check toggle.
  if (m_list->count() == int(all.size())) {
    for (int i = 0; i < int(all.size()); ++i) {
      QListWidgetItem *it = m_list->item(i);
      QString cap = caption(all[size_t(i)].get());
      if (it->text() != cap)
        it->setText(cap);
      Qt::CheckState want = all[size_t(i)]->visible ? Qt::Checked : Qt::Unchecked;
      if (it->checkState() != want)
        it->setCheckState(want);
      QColor col = all[size_t(i)]->color();
      if (it->data(Qt::UserRole + 1).value<QColor>() != col)
        it->setData(Qt::UserRole + 1, col);
      if (all[size_t(i)].get() == pj.active() && m_list->currentItem() != it)
        m_list->setCurrentItem(it);
    }
  } else {
    m_list->clear();
    for (auto &p : all) {
      auto *it = new QListWidgetItem(caption(p.get()), m_list);
      it->setFlags(it->flags() | Qt::ItemIsUserCheckable);
      it->setCheckState(p->visible ? Qt::Checked : Qt::Unchecked);
      it->setData(Qt::UserRole + 1, p->color());
      if (p.get() == pj.active())
        m_list->setCurrentItem(it);
    }
  }
  m_filling = false;
}
