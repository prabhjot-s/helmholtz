#include "lfm.h"
#include <QFile>
#include <QDebug>

int LfmNode::i(const QString &p, int def) const {
    auto it = props.find(p);
    return it == props.end() ? def : int(it->num);
}
QString LfmNode::s(const QString &p, const QString &def) const {
    auto it = props.find(p);
    return it == props.end() ? def : it->s;
}
bool LfmNode::b(const QString &p, bool def) const {
    auto it = props.find(p);
    return it == props.end() ? def : it->b;
}
LfmNode *LfmNode::find(const QString &n) {
    if (name.compare(n, Qt::CaseInsensitive) == 0) return this;
    for (auto &k : kids)
        if (auto *f = k->find(n)) return f;
    return nullptr;
}

namespace {
struct Lexer {
    const QString &t;
    int p = 0;
    explicit Lexer(const QString &text) : t(text) {}
    void ws() {
        while (p < t.size() && (t[p].isSpace())) ++p;
    }
    bool eof() { ws(); return p >= t.size(); }
    QChar peek() { ws(); return p < t.size() ? t[p] : QChar(); }
    QString word() {
        ws();
        int s = p;
        while (p < t.size() && (t[p].isLetterOrNumber() || t[p] == '_' || t[p] == '.')) ++p;
        return t.mid(s, p - s);
    }
    // Pascal string: 'abc''d'#13#10'x'
    QString str() {
        QString out;
        ws();
        while (p < t.size()) {
            if (t[p] == '\'') {
                ++p;
                while (p < t.size()) {
                    if (t[p] == '\'') {
                        if (p + 1 < t.size() && t[p + 1] == '\'') { out += '\''; p += 2; continue; }
                        ++p;
                        break;
                    }
                    out += t[p++];
                }
            } else if (t[p] == '#') {
                ++p;
                int s = p;
                while (p < t.size() && t[p].isDigit()) ++p;
                out += QChar(t.mid(s, p - s).toInt());
            } else
                break;
        }
        return out;
    }
    LfmValue value() {
        LfmValue v;
        QChar c = peek();
        if (c == '\'' || c == '#') { v.kind = LfmValue::Str; v.s = str(); return v; }
        if (c == '[') {
            ++p;
            v.kind = LfmValue::Set;
            while (peek() != ']' && p < t.size()) {
                QString w = word();
                if (!w.isEmpty()) v.items << w;
                if (peek() == ',') ++p;
                else if (w.isEmpty() && peek() != ']') ++p;
            }
            ++p;
            return v;
        }
        if (c == '(') {
            ++p;
            v.kind = LfmValue::List;
            while (peek() != ')' && p < t.size()) {
                LfmValue it = value();
                v.items << (it.kind == LfmValue::Str ? it.s : (it.s.isEmpty() ? QString::number(it.num) : it.s));
            }
            ++p;
            return v;
        }
        if (c == '{') {
            int e = t.indexOf('}', p);
            v.kind = LfmValue::Bin;
            v.s = t.mid(p + 1, e - p - 1).trimmed();
            if (v.s.startsWith('@')) v.s = v.s.mid(1);
            p = e + 1;
            return v;
        }
        if (c == '-' || c == '+' || c.isDigit()) {
            int s = p;
            ++p;
            while (p < t.size() && (t[p].isDigit() || t[p] == '.' || t[p] == 'e' || t[p] == 'E' ||
                                    ((t[p] == '-' || t[p] == '+') && (t[p - 1] == 'e' || t[p - 1] == 'E'))))
                ++p;
            QString n = t.mid(s, p - s);
            v.num = n.toDouble();
            v.kind = n.contains('.') || n.contains('e', Qt::CaseInsensitive) ? LfmValue::Float : LfmValue::Int;
            return v;
        }
        QString w = word();
        if (w == "True" || w == "False") { v.kind = LfmValue::Bool; v.b = w == "True"; v.s = w; return v; }
        if (w == "nil") { v.kind = LfmValue::Nil; return v; }
        v.kind = LfmValue::Ident;
        v.s = w;
        return v;
    }
};

std::unique_ptr<LfmNode> parseObject(Lexer &lx, LfmNode *parent) {
    // "object" already consumed
    auto n = std::make_unique<LfmNode>();
    n->parent = parent;
    n->name = lx.word();
    if (lx.peek() == ':') { ++lx.p; n->cls = lx.word(); }
    if (lx.peek() == '[') { lx.p = lx.t.indexOf(']', lx.p) + 1; }
    while (!lx.eof()) {
        QString w = lx.word();
        if (w.isEmpty()) { ++lx.p; continue; }
        if (w == "end") break;
        if (w == "object" || w == "inherited" || w == "inline") {
            n->kids.push_back(parseObject(lx, n.get()));
            continue;
        }
        if (lx.peek() == '=') ++lx.p;
        LfmValue v = lx.value();
        n->props.insert(w, v);
        n->order << w;
    }
    return n;
}
}  // namespace

std::unique_ptr<LfmNode> parseLfm(const QString &text, QString *error) {
    Lexer lx(text);
    QString w = lx.word();
    if (w != "object" && w != "inherited") {
        if (error) *error = "not an lfm";
        return nullptr;
    }
    return parseObject(lx, nullptr);
}

std::unique_ptr<LfmNode> loadLfm(const QString &formClass) {
    QFile f(":/forms/" + formClass + ".lfm");
    if (!f.open(QIODevice::ReadOnly)) {
        qWarning() << "missing form" << formClass;
        return nullptr;
    }
    return parseLfm(QString::fromUtf8(f.readAll()));
}
