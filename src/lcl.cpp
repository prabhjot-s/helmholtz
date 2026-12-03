#include "lcl.h"
#include "ui/theme.h"
#include <QAbstractButton>
#include <QActionGroup>
#include <QApplication>
#include <QButtonGroup>
#include <QCheckBox>
#include <QChildEvent>
#include <QComboBox>
#include <QDebug>
#include <QDialog>
#include <QFile>
#include <QGroupBox>
#include <QHeaderView>
#include <QLabel>
#include <QLineEdit>
#include <QListWidget>
#include <QMainWindow>
#include <QMouseEvent>
#include <QPainter>
#include <QPainterPath>
#include <QPlainTextEdit>
#include <QPushButton>
#include <QRadioButton>
#include <QStyle>
#include <QTabBar>
#include <QTabWidget>
#include <QToolButton>
#include <QTreeWidget>
#include <QTimer>
#include <QPolygonF>

static const char *kInfo = "lclInfo";

LclInfo *lclInfo(QWidget *w) {
    return w ? static_cast<LclInfo *>(w->property(kInfo).value<void *>()) : nullptr;
}

QColor lclColor(const QString &id, const QColor &fallback) {
    const QPalette pal = QApplication::palette();
    if (id.isEmpty() || id == "clDefault" || id == "clNone") return fallback;
    if (id.startsWith('$')) {
        bool ok;
        uint v = id.mid(1).toUInt(&ok, 16);  // $00BBGGRR
        if (ok) return QColor(v & 0xff, (v >> 8) & 0xff, (v >> 16) & 0xff);
    }
    static const QHash<QString, QColor> fixed = {
        {"clBlack", QColor(0, 0, 0)},       {"clMaroon", QColor(128, 0, 0)},   {"clGreen", QColor(0, 128, 0)},
        {"clOlive", QColor(128, 128, 0)},   {"clNavy", QColor(0, 0, 128)},     {"clPurple", QColor(128, 0, 128)},
        {"clTeal", QColor(0, 128, 128)},    {"clGray", QColor(128, 128, 128)}, {"clSilver", QColor(192, 192, 192)},
        {"clRed", QColor(255, 0, 0)},       {"clLime", QColor(0, 255, 0)},     {"clYellow", QColor(255, 255, 0)},
        {"clBlue", QColor(0, 0, 255)},      {"clFuchsia", QColor(255, 0, 255)}, {"clAqua", QColor(0, 255, 255)},
        {"clWhite", QColor(255, 255, 255)}, {"clCream", QColor(255, 251, 240)}, {"clMoneyGreen", QColor(192, 220, 192)},
        {"clSkyBlue", QColor(166, 202, 240)}, {"clMedGray", QColor(160, 160, 164)}};
    if (fixed.contains(id)) return fixed.value(id);
    // System colours follow the Mac's palette (light or dark).
    if (id == "clWindow" || id == "clForm" && false) return pal.color(QPalette::Base);
    if (id == "clBtnFace" || id == "clForm" || id == "clMenu" || id == "clScrollBar") return pal.color(QPalette::Window);
    if (id == "clWindowText" || id == "clBtnText" || id == "clMenuText" || id == "clCaptionText") return pal.color(QPalette::WindowText);
    if (id == "clBtnShadow" || id == "clGrayText") return pal.color(QPalette::Mid);
    if (id == "clBtnHighlight" || id == "cl3DLight") return pal.color(QPalette::Light);
    if (id == "clHighlight") return pal.color(QPalette::Highlight);
    // Windows 10's clActiveCaption is a pale blue (#99B4D1) that reads badly on the Mac's light
    // window; WinISD uses it only for section headings, so use the system link blue (readable in
    // light and dark mode) for the same role.
    if (id == "clActiveCaption") return pal.color(QPalette::Link);
    if (id == "clHighlightText") return pal.color(QPalette::HighlightedText);
    if (id == "clInactiveCaption") return pal.color(QPalette::PlaceholderText);
    if (id == "clInfoBk") return pal.color(QPalette::ToolTipBase);
    return fallback;
}

QFont lclFont(const LfmNode *n, const QFont &base) {
    QFont f = base;
    if (!n) return f;
    // WinISD's forms were drawn with 9 pt Segoe UI at 96 dpi (12 px). On the Mac the
    // system font at the same pixel size keeps text inside the original control sizes.
    if (n->has("Font.Height")) {
        int h = n->i("Font.Height");
        if (h < 0) f.setPixelSize(qMax(9, -h - 1));
        else if (h > 0) f.setPixelSize(qMax(9, h * 3 / 4));
    }
    QStringList st = n->set("Font.Style");
    if (st.contains("fsBold")) f.setBold(true);
    if (st.contains("fsItalic")) f.setItalic(true);
    if (st.contains("fsUnderline")) f.setUnderline(true);
    return f;
}

// ---------------------------------------------------------------- LclPanel

QSize LclPanel::sizeHint() const {
    if (auto *i = lclInfo(const_cast<LclPanel *>(this))) return i->design.size();
    return QFrame::sizeHint();
}

void LclPanel::childEvent(QChildEvent *e) {
    QFrame::childEvent(e);
}

bool LclPanel::event(QEvent *e) {
    // QLabel::setText / QToolButton::setText post a LayoutRequest to the parent: code that sets
    // captions after the form is shown (filter editor parameter names, plot type button) gets
    // its labels fitted and toolbar buttons resized like the LCL's AutoSize does.
    if (e->type() == QEvent::LayoutRequest && !m_relayoutQueued && isVisible()) {
        m_relayoutQueued = true;
        QTimer::singleShot(0, this, [this] {
            m_relayoutQueued = false;
            for (QObject *o : children())
                if (auto *l = qobject_cast<QLabel *>(o)) l->setFont(l->property("lclBaseFont").isValid() ? l->property("lclBaseFont").value<QFont>() : l->font());
            relayout();
        });
    }
    return QFrame::event(e);
}

void LclPanel::showEvent(QShowEvent *e) {
    QFrame::showEvent(e);
    relayout();   // captions set by code after the form was built get fitted too
}

void LclPanel::resizeEvent(QResizeEvent *e) {
    QFrame::resizeEvent(e);
    relayout();
}

void LclPanel::paintEvent(QPaintEvent *e) {
    if (fill.isValid()) {
        QPainter p(this);
        p.fillRect(rect(), fill);
    }
    QFrame::paintEvent(e);
    if (!caption.isEmpty()) {
        QPainter p(this);
        QRect tr = contentsRect().adjusted(borderWidth + 1, 0, -borderWidth - 1, 0);
        QFont f = font();
        int px = f.pixelSize() > 0 ? f.pixelSize() : 11;
        while (px > 10 && QFontMetrics(f).horizontalAdvance(caption) > tr.width()) f.setPixelSize(--px);
        p.setFont(f);
        if (captionColor.isValid()) p.setPen(captionColor);
        p.drawText(tr, int(captionAlign) | Qt::AlignVCenter, QFontMetrics(f).elidedText(caption, Qt::ElideRight, tr.width()));
    }
}

// The LCL algorithm, reduced to what WinISD's forms use: aligned controls take their
// side of the remaining client area in order (top, bottom, left, right, client);
// the rest keep their design position, adjusted by their anchors.
// Qt's macOS style draws a native rounded push button only at the system height (32 px with
// its shadow margins); anything shorter becomes a square bevel. Centre a system-height button
// on the original slot: the visible bezel then covers about the same 21-25 px band.
static void nativeButtonHeight(QWidget *w) {
    auto *b = qobject_cast<QPushButton *>(w);
    if (!b) return;
    int h = b->sizeHint().height();
    QRect g = b->geometry();
    if (g.height() >= h) return;
    int extra = h - g.height();
    b->setGeometry(g.adjusted(-2, -extra / 2, 2, extra - extra / 2));
}

// Labels were sized for 8-9 pt MS Sans Serif / Segoe UI; the Mac's font is wider. A label
// whose text would run into the next control on its row (or out of its panel) gets a slightly
// smaller font instead, so nothing overlaps or clips and the original layout stays.
static void fitLabels(QWidget *panel, const QRect &client, const QList<QWidget *> &kids) {
    for (QWidget *w : kids) {
        auto *l = qobject_cast<QLabel *>(w);
        if (!l || l->wordWrap() || l->isHidden() || l->text().isEmpty() || !l->pixmap().isNull()) continue;
        QRect g = l->geometry();
        int limit = client.right();
        for (QWidget *o : kids) {
            if (o == w || o->isHidden()) continue;
            QRect og = o->geometry();
            if (og.left() >= g.left() + 4 && og.top() < g.bottom() - 2 && og.bottom() > g.top() + 2) limit = qMin(limit, og.left() - 3);
        }
        QFont base = l->property("lclBaseFont").isValid() ? l->property("lclBaseFont").value<QFont>() : l->font();
        l->setProperty("lclBaseFont", base);
        QFont f = base;
        int avail = limit - g.left() + 1;
        int px = f.pixelSize() > 0 ? f.pixelSize() : 11;
        while (px > 10 && QFontMetrics(f).horizontalAdvance(l->text()) > avail) f.setPixelSize(--px);
        if (f != l->font()) l->setFont(f);
        int need = QFontMetrics(f).horizontalAdvance(l->text()) + 1;
        if (!(l->alignment() & (Qt::AlignRight | Qt::AlignHCenter)) && g.width() < need && g.left() + need - 1 <= limit)
            l->resize(need, g.height());
    }
    // Drop-down lists: the Mac's combo needs room for its arrow button; widen into free space
    // on the right (never over another control) so the selected item is not cut off.
    for (QWidget *w : kids) {
        auto *cb = qobject_cast<QComboBox *>(w);
        if (!cb || cb->isHidden() || cb->isEditable()) continue;
        QRect g = cb->geometry();
        int limit = client.right();
        for (QWidget *o : kids) {
            if (o == w || o->isHidden()) continue;
            QRect og = o->geometry();
            if (og.left() >= g.right() - 2 && og.top() < g.bottom() - 2 && og.bottom() > g.top() + 2) limit = qMin(limit, og.left() - 3);
        }
        int want = cb->sizeHint().width();
        if (g.width() < want) cb->resize(qMin(want, limit - g.left() + 1), g.height());
    }
    Q_UNUSED(panel);
}

void LclPanel::relayout() {
    QRect cr = contentsRect().adjusted(borderWidth, borderWidth, -borderWidth, -borderWidth);
    QSize design = designClient.isValid() ? designClient : cr.size();
    QList<QWidget *> kids;
    for (QObject *o : children())
        if (auto *w = qobject_cast<QWidget *>(o))
            if (!w->isWindow() && lclInfo(w)) kids << w;

    auto sp = [](LclInfo *i, int side) {  // 0 l 1 t 2 r 3 b
        int v = i->bsAround;
        v += side == 0 ? i->bsLeft : side == 1 ? i->bsTop : side == 2 ? i->bsRight : i->bsBottom;
        return v;
    };
    QRect rem = cr;
    auto take = [&](const QString &al) {
        QList<QWidget *> ws;
        for (QWidget *w : kids)
            if (lclInfo(w)->align == al && !w->isHidden()) ws << w;
        std::stable_sort(ws.begin(), ws.end(), [&](QWidget *a, QWidget *b) {
            auto *ia = lclInfo(a), *ib = lclInfo(b);
            if (al == "alTop") return ia->design.top() < ib->design.top();
            if (al == "alBottom") return ia->design.bottom() > ib->design.bottom();
            if (al == "alLeft") return ia->design.left() < ib->design.left();
            if (al == "alRight") return ia->design.right() > ib->design.right();
            return false;
        });
        for (QWidget *w : ws) {
            auto *i = lclInfo(w);
            int h = w->height() > 0 && w->property("lclSized").toBool() ? w->height() : i->design.height();
            int wd = w->width() > 0 && w->property("lclSized").toBool() ? w->width() : i->design.width();
            if (i->autoSize && (al == "alTop" || al == "alBottom")) h = qMax(h, w->sizeHint().height());
            QRect r;
            if (al == "alTop") {
                r = QRect(rem.left() + sp(i, 0), rem.top() + sp(i, 1), rem.width() - sp(i, 0) - sp(i, 2), h);
                rem.setTop(r.bottom() + 1 + sp(i, 3));
            } else if (al == "alBottom") {
                r = QRect(rem.left() + sp(i, 0), rem.bottom() + 1 - sp(i, 3) - h, rem.width() - sp(i, 0) - sp(i, 2), h);
                rem.setBottom(r.top() - 1 - sp(i, 1));
            } else if (al == "alLeft") {
                r = QRect(rem.left() + sp(i, 0), rem.top() + sp(i, 1), wd, rem.height() - sp(i, 1) - sp(i, 3));
                rem.setLeft(r.right() + 1 + sp(i, 2));
            } else if (al == "alRight") {
                r = QRect(rem.right() + 1 - sp(i, 2) - wd, rem.top() + sp(i, 1), wd, rem.height() - sp(i, 1) - sp(i, 3));
                rem.setRight(r.left() - 1 - sp(i, 0));
            } else {
                r = rem.adjusted(sp(i, 0), sp(i, 1), -sp(i, 2), -sp(i, 3));
            }
            w->setGeometry(r);
        }
    };
    take("alTop");
    take("alBottom");
    take("alLeft");
    take("alRight");
    take("alClient");
    for (QWidget *w : kids)
        if (lclInfo(w)->align != "alNone" && !lclInfo(w)->align.isEmpty()) nativeButtonHeight(w);

    if (toolbar) {
        // TToolBar: unaligned buttons flow left to right in design order, ButtonHeight tall.
        QList<QWidget *> bs;
        for (QWidget *w : kids) {
            auto *i = lclInfo(w);
            if ((i->align.isEmpty() || i->align == "alNone") && !w->isHidden()) bs << w;
        }
        std::stable_sort(bs.begin(), bs.end(), [](QWidget *a, QWidget *b) { return lclInfo(a)->design.left() < lclInfo(b)->design.left(); });
        int x = rem.left() + 1;
        for (QWidget *w : bs) {
            auto *i = lclInfo(w);
            int wd = qobject_cast<QFrame *>(w) && !qobject_cast<LclPanel *>(w) ? qMax(5, i->design.width())
                                                                                : qMax(buttonW, w->sizeHint().width());
            w->setGeometry(x, rem.top(), wd, buttonH);
            x += wd;
        }
        return;
    }
    for (QWidget *w : kids) {
        auto *i = lclInfo(w);
        if (i->align != "alNone" && !i->align.isEmpty()) continue;
        QRect d = i->design;
        if (w->property("lclMoved").toBool()) d = QRect(w->property("lclPos").toPoint(), d.size());
        const QStringList &a = i->anchors;
        bool L = a.contains("akLeft"), R = a.contains("akRight"), T = a.contains("akTop"), B = a.contains("akBottom");
        int x = d.left(), y = d.top(), wd = d.width(), h = d.height();
        int dx = cr.width() - design.width(), dy = cr.height() - design.height();
        if (R && L) wd += dx;
        else if (R) x += dx;
        if (B && T) h += dy;
        else if (B) y += dy;
        if (i->autoSize) {
            QSize sh = w->sizeHint();
            if (qobject_cast<QLabel *>(w)) {
                auto *lb = static_cast<QLabel *>(w);
                if (!lb->wordWrap()) {
                    int nw = sh.width();
                    if (lb->alignment() & Qt::AlignRight) x += wd - nw;
                    else if (lb->alignment() & Qt::AlignHCenter) x += (wd - nw) / 2;
                    wd = nw;
                }
                h = qMax(h, sh.height());
            }
        }
        if (qobject_cast<QCheckBox *>(w) || qobject_cast<QRadioButton *>(w)) wd = qMax(wd, w->sizeHint().width());
        w->setGeometry(cr.left() + x, cr.top() + y, wd, h);
        nativeButtonHeight(w);
    }
    fitLabels(this, cr, kids);
}

// ---------------------------------------------------------------- small widgets

void LclShape::paintEvent(QPaintEvent *) {
    QPainter p(this);
    p.setRenderHint(QPainter::Antialiasing);
    p.setPen(pen);
    p.setBrush(brush);
    QRectF r = QRectF(rect()).adjusted(0.5, 0.5, -0.5, -0.5);
    if (shape == "stRoundRect") p.drawRoundedRect(r, 6, 6);
    else if (shape == "stCircle") {
        qreal s = qMin(r.width(), r.height());
        p.drawEllipse(QRectF(r.center().x() - s / 2, r.center().y() - s / 2, s, s));
    } else if (shape == "stEllipse") p.drawEllipse(r);
    else p.drawRect(r);
}

void PaintBox::paintEvent(QPaintEvent *) {
    QPainter p(this);
    if (onPaint) onPaint(p);
}

void LclSplitter::paintEvent(QPaintEvent *) {
    QPainter p(this);
    p.fillRect(rect(), palette().window());
}
void LclSplitter::mousePressEvent(QMouseEvent *e) {
    m_press = e->globalPosition().toPoint();
    // The splitter resizes the aligned sibling right before it (alLeft) - in WinISD the
    // project manager on the left.
    m_target = nullptr;
    QWidget *best = nullptr;
    for (QObject *o : parentWidget()->children()) {
        auto *w = qobject_cast<QWidget *>(o);
        if (!w || w == this || !lclInfo(w)) continue;
        if (lclInfo(w)->align == "alLeft" && w->geometry().right() < x()) best = w;
    }
    m_target = best;
    m_start = best ? best->width() : 0;
}
void LclSplitter::mouseMoveEvent(QMouseEvent *e) {
    if (!m_target) return;
    int nw = m_start + e->globalPosition().toPoint().x() - m_press.x();
    nw = qMax(m_target->minimumWidth(), qMax(30, nw));
    m_target->setProperty("lclSized", true);
    m_target->resize(nw, m_target->height());
    if (auto *p = qobject_cast<LclPanel *>(parentWidget())) p->relayout();
}

// ---------------------------------------------------------------- LclForm

QHash<QString, LclForm *> &LclForm::registry() {
    static QHash<QString, LclForm *> r;
    return r;
}

QPixmap LclForm::glyph(const QString &ref) {
    // {@bin/TfrmX.btnY.Glyph.Data.bin} -> :/images/TfrmX.btnY.Glyph.png
    QString base = ref.section('/', -1);
    base.replace(".Data.bin", "").replace(".bin", "");
    QPixmap pm(":/images/" + base + ".png");
    if (pm.isNull()) return pm;
    // LCL glyphs: the bottom-left pixel is the transparent colour.
    QImage img = pm.toImage().convertToFormat(QImage::Format_ARGB32);
    QRgb key = img.pixel(0, img.height() - 1);
    for (int y = 0; y < img.height(); ++y)
        for (int x = 0; x < img.width(); ++x)
            if (img.pixel(x, y) == key) img.setPixel(x, y, 0);
    return QPixmap::fromImage(img);
}

LclForm::LclForm(const QString &formClass, QWidget *host, QObject *owner) : QObject(owner), m_class(formClass) {
    m_tree = loadLfm(formClass);
    if (!m_tree) return;
    registry().insert(m_tree->name.toLower(), this);
    // non-visual first so actions/menus/images exist when buttons refer to them
    buildNonVisual(m_tree.get());
    if (host) {
        // a frame fills its host panel
        auto *root = new LclPanel(host);
        auto *info = new LclInfo;
        info->node = m_tree.get();
        info->design = QRect(0, 0, m_tree->i("Width"), m_tree->i("Height"));
        info->align = "alClient";
        root->setProperty(kInfo, QVariant::fromValue<void *>(info));
        root->designClient = QSize(m_tree->i("ClientWidth", info->design.width()), m_tree->i("ClientHeight", info->design.height()));
        m_root = root;
        m_byName.insert(m_tree->name.toLower(), root);
        for (auto &k : m_tree->kids) build(k.get(), root);
        if (auto *hp = qobject_cast<LclPanel *>(host)) { hp->caption.clear(); hp->relayout(); }
        root->setGeometry(host->rect());
        root->show();
    } else {
        auto *root = new LclPanel(nullptr);
        auto *info = new LclInfo;
        info->node = m_tree.get();
        info->design = QRect(m_tree->i("Left"), m_tree->i("Top"), m_tree->i("Width"), m_tree->i("Height"));
        root->setProperty(kInfo, QVariant::fromValue<void *>(info));
        root->designClient = QSize(m_tree->i("ClientWidth", info->design.width()), m_tree->i("ClientHeight", info->design.height()));
        root->borderWidth = m_tree->i("BorderWidth");
        root->setWindowTitle(m_tree->s("Caption"));
        if (m_tree->has("Color")) root->fill = lclColor(m_tree->s("Color"));
        root->resize(root->designClient);
        QString bs = m_tree->s("BorderStyle", "bsSizeable");
        if (bs == "bsDialog" || bs == "bsSingle" || bs == "bsToolWindow") root->setFixedSize(root->designClient);
        m_root = root;
        m_byName.insert(m_tree->name.toLower(), root);
        for (auto &k : m_tree->kids) build(k.get(), root);
    }
    finish(m_tree.get());
    if (auto *p = qobject_cast<LclPanel *>(m_root)) p->relayout();
}

LclForm::~LclForm() {
    if (m_tree) registry().remove(m_tree->name.toLower());
}

static bool isVisual(const QString &cls) {
    static const QSet<QString> nv = {"TActionList", "TAction", "TImageList", "TPopupMenu", "TMainMenu", "TMenuItem",
                                     "TOpenDialog", "TSaveDialog", "TColorDialog", "THTMLHelpDatabase",
                                     "THTMLBrowserHelpViewer", "TTimer", "TFontDialog"};
    return !nv.contains(cls);
}

void LclForm::buildNonVisual(LfmNode *n) {
    for (auto &k : n->kids) {
        LfmNode *c = k.get();
        if (c->cls == "TImageList" && c->s("Bitmap").contains("imgButtons")) {
            QList<QPixmap> l;
            for (int i = 0; i < 10; ++i) l << QPixmap(QString(":/images/toolbar_%1.png").arg(i));
            m_imageLists.insert(c->name.toLower(), l);
        } else if (c->cls == "TActionList") {
            QList<QPixmap> imgs = m_imageLists.value(c->s("Images").toLower());
            for (auto &ak : c->kids) {
                LfmNode *an = ak.get();
                auto *a = new QAction(an->s("Caption"), this);
                a->setObjectName(an->name);
                a->setEnabled(an->b("Enabled", true));
                if (an->has("Hint")) a->setToolTip(an->s("Hint"));
                int ii = an->i("ImageIndex", -1);
                a->setProperty("imageIndex", ii);
                if (an->has("ShortCut")) {
                    int sc = an->i("ShortCut");  // LCL: scShift $2000, scCtrl $4000, scAlt $8000 + VK
                    int key = sc & 0xff;
                    QKeyCombination kc(Qt::NoModifier, Qt::Key(key));
                    Qt::KeyboardModifiers m;
                    if (sc & 0x2000) m |= Qt::ShiftModifier;
                    if (sc & 0x4000) m |= Qt::ControlModifier;  // Ctrl -> Cmd on the Mac
                    if (sc & 0x8000) m |= Qt::AltModifier;
                    a->setShortcut(QKeySequence(QKeyCombination(m, Qt::Key(key))));
                }
                m_actions.insert(an->name.toLower(), a);
                m_byName.insert(an->name.toLower(), a);
            }
        } else if (c->cls == "TPopupMenu" || c->cls == "TMainMenu") {
            auto *m = new QMenu;
            m->setObjectName(c->name);
            std::function<void(LfmNode *, QMenu *)> fill = [&](LfmNode *mn, QMenu *into) {
                QHash<int, QActionGroup *> groups;
                for (auto &ik : mn->kids) {
                    LfmNode *it = ik.get();
                    if (it->cls != "TMenuItem") continue;
                    QString cap = it->s("Caption");
                    if (cap == "-") { into->addSeparator(); continue; }
                    if (!it->kids.empty()) {
                        QMenu *sub = into->addMenu(cap.replace('&', "&&"));
                        sub->setObjectName(it->name);
                        m_byName.insert(it->name.toLower(), sub->menuAction());
                        fill(it, sub);
                        continue;
                    }
                    QAction *a;
                    if (it->has("Action")) {
                        // resolved in finish(); placeholder keeps the order
                        a = into->addAction(QString());
                        a->setProperty("lclActionRef", it->s("Action"));
                    } else {
                        a = into->addAction(cap);
                    }
                    a->setObjectName(it->name);
                    a->setProperty("tag", it->i("Tag"));
                    if (it->b("RadioItem", false) || it->b("AutoCheck", false)) a->setCheckable(true);
                    a->setChecked(it->b("Checked", false));
                    if (it->b("RadioItem", false)) {
                        int g = it->i("GroupIndex");
                        if (!groups.contains(g)) groups[g] = new QActionGroup(into);
                        groups[g]->addAction(a);
                    }
                    a->setEnabled(it->b("Enabled", true));
                    a->setVisible(it->b("Visible", true));
                    m_byName.insert(it->name.toLower(), a);
                }
            };
            fill(c, m);
            m_menus.insert(c->name.toLower(), m);
            m_byName.insert(c->name.toLower(), m);
        }
        if (!k->kids.empty() && c->cls != "TActionList" && c->cls != "TPopupMenu" && c->cls != "TMainMenu") buildNonVisual(c);
    }
}

void LclForm::applyCommon(QWidget *w, LfmNode *n, QWidget *parent) {
    auto *info = new LclInfo;
    info->node = n;
    info->design = QRect(n->i("Left"), n->i("Top"), n->i("Width"), n->i("Height"));
    info->align = n->s("Align", "alNone");
    info->anchors = n->has("Anchors") ? n->set("Anchors") : QStringList{"akLeft", "akTop"};
    info->bsAround = n->i("BorderSpacing.Around");
    info->bsLeft = n->i("BorderSpacing.Left");
    info->bsTop = n->i("BorderSpacing.Top");
    info->bsRight = n->i("BorderSpacing.Right");
    info->bsBottom = n->i("BorderSpacing.Bottom");
    bool defAuto = n->cls == "TLabel";
    info->autoSize = n->b("AutoSize", defAuto);
    w->setProperty(kInfo, QVariant::fromValue<void *>(info));
    w->setObjectName(n->name);
    w->setGeometry(info->design);
    w->setFont(lclFont(n, parent ? parent->font() : QApplication::font()));
    if (n->has("Hint")) w->setToolTip(n->s("Hint"));
    if (n->has("Enabled")) w->setEnabled(n->b("Enabled", true));
    if (n->s("Cursor") == "crHandPoint") w->setCursor(Qt::PointingHandCursor);
    if (n->has("Font.Color")) {
        QPalette p = w->palette();
        QColor c = lclColor(n->s("Font.Color"));
        if (c.isValid()) {
            p.setColor(QPalette::WindowText, c);
            p.setColor(QPalette::Text, c);
            p.setColor(QPalette::ButtonText, c);
        }
        w->setPalette(p);
    }
    if (!n->b("Visible", true)) w->setVisible(false);
    m_byName.insert(n->name.toLower(), w);
}

QWidget *LclForm::build(LfmNode *n, QWidget *parent) {
    const QString cls = n->cls;
    if (!isVisual(cls)) return nullptr;
    QWidget *w = nullptr;
    QWidget *childParent = nullptr;  // where LCL children of this control go

    if (cls == "TPanel" || cls == "TTabSheet" || cls == "TToolBar" || cls == "TScrollBox") {
        auto *p = new LclPanel(parent);
        p->borderWidth = n->i("BorderWidth");
        p->designClient = QSize(n->i("ClientWidth", n->i("Width")), n->i("ClientHeight", n->i("Height")));
        if (cls == "TPanel") {
            QString bo = n->s("BevelOuter", "bvRaised");
            if (bo == "bvLowered") p->setFrameStyle(QFrame::StyledPanel | QFrame::Sunken);
            else if (bo == "bvRaised") p->setFrameStyle(QFrame::StyledPanel | QFrame::Raised);
            if (n->s("BorderStyle") == "bsSingle") p->setFrameStyle(QFrame::Box | QFrame::Plain);
            p->caption = n->s("Caption");
            QString al = n->s("Alignment", "taCenter");
            p->captionAlign = al == "taLeftJustify" ? Qt::AlignLeft : al == "taRightJustify" ? Qt::AlignRight : Qt::AlignHCenter;
            if (n->has("Font.Color")) p->captionColor = lclColor(n->s("Font.Color"));
            // a panel that only carries children never shows its own name
            if (!n->kids.empty() || p->caption == n->name) p->caption.clear();
        }
        if (n->has("Color") && n->s("Color") != "clDefault" && !n->b("ParentColor", false)) p->fill = lclColor(n->s("Color"));
        if (cls == "TToolBar") {
            p->toolbar = true;
            p->buttonW = n->i("ButtonWidth", 23);
            p->buttonH = n->i("ButtonHeight", 22);
            p->fill = QColor();
        }
        w = p;
        childParent = p;
    } else if (cls == "TGroupBox") {
        auto *g = new QGroupBox(n->s("Caption"), parent);
        auto *inner = new LclPanel(g);
        inner->designClient = QSize(n->i("ClientWidth", n->i("Width") - 4), n->i("ClientHeight", n->i("Height") - 20));
        inner->setObjectName(n->name + "_client");
        g->installEventFilter(this);
        g->setProperty("lclInner", QVariant::fromValue<QObject *>(inner));
        w = g;
        childParent = inner;
    } else if (cls == "TPageControl") {
        auto *t = new QTabWidget(parent);
        // When code hides the tab bar (ShowTabs := False) the page control is just a stack of
        // panels: drop the Mac's rounded pane so the pages sit on the window like in WinISD.
        struct TabBarWatch : QObject {
            QTabWidget *tw;
            explicit TabBarWatch(QTabWidget *t) : QObject(t), tw(t) {}
            bool eventFilter(QObject *, QEvent *e) override {
                if (e->type() == QEvent::Hide || e->type() == QEvent::Show) {
                    bool hidden = e->type() == QEvent::Hide;
                    tw->setDocumentMode(hidden);
                    tw->setStyleSheet(hidden ? "QTabWidget::pane { border: 0; margin: 0; padding: 0; }"
                                             : "QTabWidget::tab-bar { alignment: left; }");
                }
                return false;
            }
        };
        t->tabBar()->installEventFilter(new TabBarWatch(t));
        t->setDocumentMode(false);
        t->setUsesScrollButtons(true);
        t->setElideMode(Qt::ElideNone);
        t->setStyleSheet("QTabWidget::tab-bar { alignment: left; }");
        w = t;
    } else if (cls == "TLabel") {
        auto *l = new QLabel(wisd::ui::prettyUnit(n->s("Caption")), parent);
        QString al = n->s("Alignment", "taLeftJustify");
        Qt::Alignment a = al == "taRightJustify" ? Qt::AlignRight : al == "taCenter" ? Qt::AlignHCenter : Qt::AlignLeft;
        QString lay = n->s("Layout", "tlTop");
        a |= lay == "tlCenter" ? Qt::AlignVCenter : lay == "tlBottom" ? Qt::AlignBottom : Qt::AlignTop;
        l->setAlignment(a);
        l->setWordWrap(n->b("WordWrap", false));
        if (n->has("Color") && !n->b("Transparent", true)) {
            QColor c = lclColor(n->s("Color"));
            if (c.isValid()) { l->setAutoFillBackground(true); QPalette p = l->palette(); p.setColor(QPalette::Window, c); l->setPalette(p); }
        }
        l->setTextFormat(Qt::PlainText);
        w = l;
    } else if (cls == "TEdit") {
        auto *e = new QLineEdit(n->s("Text"), parent);
        e->setReadOnly(n->b("ReadOnly", false));
        if (n->s("Alignment") == "taRightJustify") e->setAlignment(Qt::AlignRight);
        if (n->has("Color") && !n->b("ParentColor", false)) {
            QColor c = lclColor(n->s("Color"));
            if (c.isValid() && n->s("Color") != "clWindow") { QPalette p = e->palette(); p.setColor(QPalette::Base, c); e->setPalette(p); }
        }
        e->setFont(wisd::ui::tabularFont(e->font()));
        e->setAttribute(Qt::WA_MacShowFocusRect, false);
        w = e;
    } else if (cls == "TMemo") {
        auto *m = new QPlainTextEdit(parent);
        QStringList lines = n->props.value("Lines.Strings").items;
        m->setPlainText(lines.join('\n'));
        m->setReadOnly(n->b("ReadOnly", false));
        if (n->s("ScrollBars").isEmpty()) m->setVerticalScrollBarPolicy(Qt::ScrollBarAsNeeded);
        w = m;
    } else if (cls == "TComboBox") {
        auto *c = new QComboBox(parent);
        bool list = n->s("Style") == "csDropDownList";
        c->setEditable(!list);
        c->addItems(n->props.value("Items.Strings").items);
        if (n->has("ItemIndex")) c->setCurrentIndex(n->i("ItemIndex"));
        else if (!list) c->setEditText(n->s("Text"));
        if (c->lineEdit()) c->lineEdit()->setAttribute(Qt::WA_MacShowFocusRect, false);
        c->setMaxVisibleItems(qMax(8, n->i("DropDownCount", 8)));
        c->setAttribute(Qt::WA_MacSmallSize);  // Win combos are 21-23 px tall; the Mac's regular one is wider/taller
        w = c;
    } else if (cls == "TCheckBox") {
        auto *c = new QCheckBox(n->s("Caption"), parent);
        c->setChecked(n->b("Checked", false) || n->s("State") == "cbChecked");
        w = c;
    } else if (cls == "TRadioButton") {
        auto *r = new QRadioButton(n->s("Caption"), parent);
        r->setChecked(n->b("Checked", false));
        w = r;
    } else if (cls == "TButton" || cls == "TBitBtn") {
        auto *b = new QPushButton(n->s("Caption"), parent);
        if (n->has("Glyph.Data")) {
            QIcon vec = wisd::ui::legacyGlyphIcon(n->s("Glyph.Data"));
            if (!vec.isNull()) b->setIcon(vec);
            else {
                QPixmap g = glyph(n->s("Glyph.Data"));
                if (!g.isNull()) b->setIcon(QIcon(g));
            }
        }
        if (n->b("Default", false)) b->setDefault(true);
        w = b;
    } else if (cls == "TSpeedButton") {
        auto *b = new LclToolButton(parent);
        b->setText(n->s("Caption"));
        if (n->has("Glyph.Data")) {
            QIcon vec = wisd::ui::legacyGlyphIcon(n->s("Glyph.Data"));
            if (!vec.isNull()) b->setIcon(vec);
            else {
                QPixmap g = glyph(n->s("Glyph.Data"));
                if (!g.isNull()) b->setIcon(QIcon(g));
            }
        }
        b->setToolButtonStyle(b->icon().isNull() ? Qt::ToolButtonTextOnly
                              : b->text().isEmpty() ? Qt::ToolButtonIconOnly : Qt::ToolButtonTextBesideIcon);
        if (n->s("Layout") == "blGlyphRight") b->setLayoutDirection(Qt::RightToLeft);
        b->setAutoRaise(n->b("Flat", false));
        b->flat = n->b("Flat", false);
        b->setIconSize(QSize(16, 16));
        int gi = n->i("GroupIndex");
        if (gi) {
            b->setCheckable(true);
            b->setChecked(n->b("Down", false));
            b->setProperty("groupIndex", gi);
        }
        w = b;
    } else if (cls == "TToolButton") {
        auto *b = new LclToolButton(parent);
        b->flat = true;
        QString st = n->s("Style", "tbsButton");
        if (st == "tbsDivider" || st == "tbsSeparator") {
            auto *sep = new QFrame(parent);
            sep->setFrameStyle(QFrame::VLine | QFrame::Sunken);
            delete b;
            w = sep;
        } else {
            b->setText(n->s("Caption"));
            b->setProperty("lclShowCaption", n->b("ShowCaption", true));
            if (st == "tbsDropDown") b->setPopupMode(QToolButton::MenuButtonPopup);
            b->setAutoRaise(true);
            b->setIconSize(QSize(32, 32));
            w = b;
        }
    } else if (cls == "TListBox" || cls == "TCheckListBox") {
        auto *l = new QListWidget(parent);
        for (const QString &s : n->props.value("Items.Strings").items) {
            auto *it = new QListWidgetItem(s, l);
            if (cls == "TCheckListBox") { it->setFlags(it->flags() | Qt::ItemIsUserCheckable); it->setCheckState(Qt::Unchecked); }
        }
        l->setProperty("lclCheckList", cls == "TCheckListBox");
        w = l;
    } else if (cls == "TTreeView") {
        auto *t = new QTreeWidget(parent);
        t->setHeaderHidden(true);
        t->setIndentation(n->i("Indent", 19));
        t->setRootIsDecorated(n->b("ShowRoot", true));
        w = t;
    } else if (cls == "TImage") {
        auto *l = new QLabel(parent);
        if (n->has("Picture.Data")) l->setPixmap(glyph(n->s("Picture.Data")));
        l->setScaledContents(n->b("Stretch", false));
        l->setAlignment(n->b("Center", false) ? Qt::AlignCenter : Qt::AlignLeft | Qt::AlignTop);
        w = l;
    } else if (cls == "TShape") {
        auto *s = new LclShape(parent);
        s->shape = n->s("Shape", "stRectangle");
        s->brush = lclColor(n->s("Brush.Color"), Qt::white);
        s->pen = lclColor(n->s("Pen.Color"), Qt::black);
        w = s;
    } else if (cls == "TPaintBox") {
        w = new PaintBox(parent);
    } else if (cls == "TSplitter") {
        auto *s = new LclSplitter(parent);
        s->setCursor(Qt::SplitHCursor);
        w = s;
    } else {
        qWarning() << "unsupported LCL class" << cls << n->name;
        auto *p = new LclPanel(parent);
        w = p;
        childParent = p;
    }

    applyCommon(w, n, parent);

    if (cls == "TPageControl") {
        auto *t = static_cast<QTabWidget *>(w);
        for (auto &k : n->kids) {
            if (k->cls != "TTabSheet") continue;
            auto *page = static_cast<LclPanel *>(build(k.get(), t));
            page->setProperty("lclTabVisible", k->b("TabVisible", true));
            t->addTab(page, k->s("Caption"));
            if (!k->b("TabVisible", true)) t->setTabVisible(t->count() - 1, false);
        }
        if (n->has("ActivePage"))
            if (auto *ap = qobject_cast<QWidget *>(obj(n->s("ActivePage")))) t->setCurrentWidget(ap);
        if (!n->b("ShowTabs", true)) t->tabBar()->hide();
        return w;
    }
    if (childParent)
        for (auto &k : n->kids) build(k.get(), childParent);
    return w;
}

// Things that need the whole form built: action links, menus on buttons, toolbar layout.
void LclForm::finish(LfmNode *n) {
    std::function<void(LfmNode *)> walk = [&](LfmNode *c) {
        QWidget *w = qobject_cast<QWidget *>(obj(c->name));
        if (c->cls == "TToolButton") {
            if (auto *b = qobject_cast<QToolButton *>(w)) {
                QList<QPixmap> imgs;
                if (c->parent) imgs = imageList(c->parent->s("Images"));
                if (c->has("Action")) {
                    QAction *a = action(c->s("Action"));
                    if (a) {
                        int ii = a->property("imageIndex").toInt();
                        QIcon vec = wisd::ui::toolbarIconByIndex(ii);
                        if (!vec.isNull()) a->setIcon(vec);
                        else if (ii >= 0 && ii < imgs.size()) a->setIcon(QIcon(imgs[ii]));
                        b->setDefaultAction(a);
                    }
                } else {
                    int ii = c->i("ImageIndex", -1);
                    QIcon vec = wisd::ui::toolbarIconByIndex(ii);
                    if (!vec.isNull()) b->setIcon(vec);
                    else if (ii >= 0 && ii < imgs.size()) b->setIcon(QIcon(imgs[ii]));
                }
                b->setIconSize(QSize(22, 22));
                bool cap = b->property("lclShowCaption").toBool() && c->parent && c->parent->b("ShowCaptions", false);
                b->setToolButtonStyle(cap ? Qt::ToolButtonTextBesideIcon : Qt::ToolButtonIconOnly);
                if (c->has("DropdownMenu")) {
                    b->setMenu(menu(c->s("DropdownMenu")));
                    if (b->popupMode() != QToolButton::MenuButtonPopup) b->setPopupMode(QToolButton::InstantPopup);
                }
            }
        }
        if (w && c->has("PopupMenu")) {
            if (QMenu *m = menu(c->s("PopupMenu"))) {
                w->setContextMenuPolicy(Qt::CustomContextMenu);
                connect(w, &QWidget::customContextMenuRequested, w, [w, m](const QPoint &p) { m->popup(w->mapToGlobal(p)); });
            }
        }
        if (auto *g = qobject_cast<QGroupBox *>(w)) {
            auto *inner = qobject_cast<LclPanel *>(g->property("lclInner").value<QObject *>());
            if (inner) {
                QStyleOptionGroupBox opt;
                inner->setGeometry(g->contentsRect().adjusted(2, 16, -2, -2));
            }
        }
        for (auto &k : c->kids) walk(k.get());
    };
    walk(n);

    // Menu items that point at actions ("frmMain.actSaveAs" or "actSaveAs")
    for (QMenu *m : std::as_const(m_menus)) {
        std::function<void(QMenu *)> fix = [&](QMenu *mm) {
            for (QAction *a : mm->actions()) {
                if (a->menu()) fix(a->menu());
                QString ref = a->property("lclActionRef").toString();
                if (ref.isEmpty()) continue;
                QAction *target = nullptr;
                if (ref.contains('.')) {
                    if (LclForm *f = registry().value(ref.section('.', 0, 0).toLower())) target = f->action(ref.section('.', 1));
                } else
                    target = action(ref);
                if (target) {
                    a->setText(target->text());
                    a->setIcon(target->icon());
                    a->setEnabled(target->isEnabled());
                    connect(a, &QAction::triggered, target, &QAction::trigger);
                    connect(target, &QAction::changed, a, [a, target] { a->setEnabled(target->isEnabled()); a->setText(target->text()); });
                }
            }
        };
        fix(m);
    }

    // Speed buttons that share a GroupIndex act like radio buttons (per parent).
    QHash<QPair<QObject *, int>, QButtonGroup *> groups;
    for (QObject *o : std::as_const(m_byName)) {
        auto *b = qobject_cast<QToolButton *>(o);
        if (!b || !b->property("groupIndex").isValid()) continue;
        auto key = qMakePair<QObject *, int>(b->parent(), b->property("groupIndex").toInt());
        if (!groups.contains(key)) { groups[key] = new QButtonGroup(b->parent()); groups[key]->setExclusive(true); }
        groups[key]->addButton(b);
    }
}

// ---------------------------------------------------------------- LclToolButton

LclToolButton::LclToolButton(QWidget *parent) : QToolButton(parent) {
    setAttribute(Qt::WA_Hover);
    setFocusPolicy(Qt::TabFocus);
}

QSize LclToolButton::sizeHint() const {
    QFontMetrics fm(font());
    QString t = toolButtonStyle() == Qt::ToolButtonIconOnly ? QString() : text();
    t.remove('&');
    int w = 10, h = qMax(fm.height() + 8, 22);
    if (!icon().isNull() && toolButtonStyle() != Qt::ToolButtonTextOnly) {
        w += iconSize().width();
        h = qMax(h, iconSize().height() + 4);
        if (!t.isEmpty()) w += 4;
    }
    if (!t.isEmpty()) w += fm.horizontalAdvance(t) + 2;
    if (menu() && popupMode() != QToolButton::DelayedPopup) w += 16;
    return QSize(w, h);
}

bool LclToolButton::event(QEvent *e) {
    if (e->type() == QEvent::HoverEnter || e->type() == QEvent::HoverLeave) update();
    return QToolButton::event(e);
}

void LclToolButton::paintEvent(QPaintEvent *) {
    QPainter p(this);
    p.setRenderHint(QPainter::Antialiasing);
    const QPalette &pal = palette();
    const bool dark = pal.color(QPalette::Window).lightness() < 128;
    const bool on = isEnabled();
    const bool hover = on && underMouse();
    const bool down = isDown();
    const bool checked = isChecked();
    const bool primary = property("primary").toBool();
    QRectF r = QRectF(rect()).adjusted(1.5, 1.5, -1.5, -1.5);
    QColor accent = pal.color(QPalette::Active, QPalette::Highlight);   // keep the selection readable in inactive windows

    QColor face, edge;
    if (primary) {
        if (!on) {
            face = QColor(180, 213, 255);
            edge = QColor(165, 203, 255);
        } else if (down) {
            face = QColor(0, 98, 204);
            edge = QColor(0, 88, 186);
        } else if (hover) {
            face = QColor(10, 132, 255);
            edge = QColor(0, 102, 220);
        } else {
            face = QColor(0, 122, 255);
            edge = QColor(0, 102, 220);
        }
    } else if (checked) {
        face = accent;
        face.setAlpha(dark ? 90 : 46);
        edge = accent;
        edge.setAlpha(dark ? 200 : 150);
    } else if (!flat) {
        face = dark ? QColor(255, 255, 255, 26) : QColor(255, 255, 255);
        edge = dark ? QColor(255, 255, 255, 40) : QColor(0, 0, 0, 38);
    }
    if (!primary) {
        if (down) face = dark ? QColor(255, 255, 255, 60) : QColor(0, 0, 0, 30);
        else if (hover && !checked) face = flat ? (dark ? QColor(255, 255, 255, 30) : QColor(0, 0, 0, 16))
                                                : (dark ? QColor(255, 255, 255, 40) : QColor(246, 246, 246));
    }
    if (face.isValid() || edge.isValid()) {
        p.setPen(edge.isValid() ? QPen(edge, 1) : Qt::NoPen);
        p.setBrush(face.isValid() ? face : Qt::transparent);
        p.drawRoundedRect(r, 5, 5);
        if (!primary && !flat && !checked && !down && !dark) {   // soft drop shadow line like NSButton
            p.setPen(QColor(0, 0, 0, 22));
            p.drawLine(QPointF(r.left() + 4, r.bottom() + 0.8), QPointF(r.right() - 4, r.bottom() + 0.8));
        }
    }

    // drop-down part
    QRect content = rect().adjusted(3, 1, -3, -1);
    const bool split = menu() && popupMode() == QToolButton::MenuButtonPopup;
    const bool arrow = menu() && popupMode() != QToolButton::DelayedPopup;
    if (arrow) {
        int aw = 12;
        QRect ar(content.right() - aw + 1, content.top(), aw, content.height());
        if (split) {
            p.setPen(edge.isValid() ? edge : QColor(0, 0, 0, 40));
            p.drawLine(QPointF(ar.left() - 1.5, r.top() + 5), QPointF(ar.left() - 1.5, r.bottom() - 5));
        }
        QColor ac = pal.color(on ? QPalette::Active : QPalette::Disabled, QPalette::ButtonText);
        p.setPen(QPen(ac, 1.4, Qt::SolidLine, Qt::RoundCap, Qt::RoundJoin));
        QPointF c = QRectF(ar).center() + QPointF(0, 1);
        p.drawPolyline(QPolygonF({c + QPointF(-3, -1.5), c + QPointF(0, 1.5), c + QPointF(3, -1.5)}));
        content.setRight(ar.left() - 3);
    }

    // icon and text
    QIcon::Mode mode = !on ? QIcon::Disabled : QIcon::Normal;
    QPixmap pm;
    if (!icon().isNull() && toolButtonStyle() != Qt::ToolButtonTextOnly) {
        QSize is = iconSize();
        if (is.height() > content.height() - 2) is.scale(content.width(), content.height() - 2, Qt::KeepAspectRatio);
        pm = icon().pixmap(is, devicePixelRatioF(), mode);
    }
    QString t = toolButtonStyle() == Qt::ToolButtonIconOnly ? QString() : text();
    t.remove('&');
    QFontMetrics fm(font());
    QColor tc = primary ? (on ? QColor(255, 255, 255) : QColor(244, 248, 255))
              : checked ? (dark ? QColor(255, 255, 255) : accent.darker(150))
                        : pal.color(on ? QPalette::Active : QPalette::Disabled, QPalette::ButtonText);
    const qreal dpr = pm.isNull() ? 1 : pm.devicePixelRatio();
    QSize ps = pm.isNull() ? QSize() : (QSizeF(pm.size()) / dpr).toSize();
    int gap = (!pm.isNull() && !t.isEmpty()) ? 4 : 0;
    int avail = content.width() - ps.width() - gap;
    int full = t.isEmpty() ? 0 : fm.horizontalAdvance(t) + 1;
    int tw = qMin(full, avail);
    int total = ps.width() + gap + tw;
    int x = content.left() + qMax(0, (content.width() - total) / 2);
    bool glyphRight = layoutDirection() == Qt::RightToLeft;
    p.setFont(font());
    if (down && !checked) p.translate(0, 0.5);
    auto drawText = [&](int at) {
        p.setPen(tc);
        p.drawText(QRect(at, content.top(), qMax(tw, full), content.height()), Qt::AlignVCenter | Qt::AlignLeft,
                   full <= avail ? t : fm.elidedText(t, Qt::ElideRight, tw));
    };
    if (glyphRight) {
        if (tw) drawText(x);
        if (!pm.isNull()) p.drawPixmap(x + tw + gap, content.top() + (content.height() - ps.height()) / 2, pm);
    } else {
        if (!pm.isNull()) p.drawPixmap(x, content.top() + (content.height() - ps.height()) / 2, pm);
        if (tw) drawText(x + ps.width() + gap);
    }
    if (hasFocus() && focusPolicy() != Qt::NoFocus) {
        QColor fr = accent;
        fr.setAlpha(140);
        p.setPen(QPen(fr, 2));
        p.setBrush(Qt::NoBrush);
        p.drawRoundedRect(r.adjusted(-0.5, -0.5, 0.5, 0.5), 6, 6);
    }
}
