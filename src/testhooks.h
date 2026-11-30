// Self-registering test entry points: WINISD_TEST=<name> runs the hook after the app's
// folders/settings are set up, instead of the main window. A hook returns the window to
// screenshot (WINISD_SHOT=<png>) or nullptr to quit at once.
#pragma once
#include <QHash>
#include <QString>
#include <functional>
class QWidget;
struct TestHooks {
    using Fn = std::function<QWidget *()>;
    static QHash<QString, Fn> &all() { static QHash<QString, Fn> h; return h; }
    struct Add { Add(const char *name, Fn fn) { all().insert(name, std::move(fn)); } };
};
// usage at file scope:  static TestHooks::Add hookX("projectframe", [] { ...; return w; });
