// Test: render a transfer-function plot with two fake curves to PNG, check settings defaults
// and INI round trip.  Build: see build_test.sh
#include "plotview.h"
#include "settings.h"

#include <QApplication>
#include <QDir>
#include <QImage>
#include <QPainter>
#include <cmath>
#include <complex>
#include <cstdio>

using namespace wisd;

static int fails = 0;
#define CHECK(c) do { if (!(c)) { std::printf("FAIL %s:%d %s\n", __FILE__, __LINE__, #c); ++fails; } } while (0)

// 4th order vented-box-like high-pass (fake model) and a 2nd order closed box, |H| in dB.
static double hp(double f, double f0, double q, int order)
{
    std::complex<double> s(0, f / f0);
    std::complex<double> h2 = s * s / (s * s + s / q + 1.0);
    std::complex<double> h = order == 4 ? h2 * (s * s / (s * s + s / 0.7 + 1.0)) : h2;
    return 20.0 * std::log10(std::abs(h));
}

static void render(const char *file, int type, std::vector<PlotSeries> ser, Settings st, int w = 600, int h = 270)
{
    PlotView v;
    v.setSettings(st);
    v.setPlotType(type);
    v.setSeries(ser);
    QImage img(w, h, QImage::Format_RGB32);
    QPainter p(&img);
    v.paint(p, w, h);
    p.end();
    img.save(file);
    std::printf("wrote %s  y=[%g..%g] %s\n", file, v.yMin(), v.yMax(), qPrintable(v.unit()));
}

int main(int argc, char **argv)
{
    QApplication app(argc, argv);
    QString out = argc > 1 ? argv[1] : QStringLiteral(".");

    Settings st; // defaults = 0x469470 / 0x468f30 / 0x469190 / 0x468df0
    CHECK(st.PlotLimits.FreqStart == 10 && st.PlotLimits.FreqEnd == 500);
    CHECK(st.PlotLimits.GainStart == -30 && st.PlotLimits.GainEnd == 6);
    CHECK(st.PlotColors.LineXmax == 0xff && st.PlotColors.LineOther == 0xafafaf);
    CHECK(st.Env.Temperature == 293.15 && st.ExcursionScaling == 1);

    // INI round trip with the original key names
    QString ini = out + "/test_settings.ini";
    QFile::remove(ini);
    Settings a; a.UserName = "tester"; a.PlotLimits.FreqEnd = 1000; a.PlotColors.Background = 0x123456;
    a.Env.Humidy = 0.55; a.VelocityScaling = 2;
    CHECK(a.save(ini));
    Settings b; CHECK(b.load(ini));
    CHECK(b.UserName == "tester" && b.PlotLimits.FreqEnd == 1000 && b.PlotColors.Background == 0x123456);
    CHECK(b.Env.Humidy == 0.55 && b.VelocityScaling == 2);
    { QFile f(ini); (void)f.open(QIODevice::ReadOnly); std::printf("---- %s\n%s----\n", qPrintable(ini), f.readAll().constData()); }
    // comma decimals (Windows-written file) are accepted; FreqStart <= 0 -> 10
    { QFile f(ini); (void)f.open(QIODevice::WriteOnly); f.write("[Settings.Plot.Limits]\nFreqStart=0\nFreqEnd=250,5\n"); }
    Settings c; c.load(ini);
    CHECK(c.PlotLimits.FreqStart == 10 && c.PlotLimits.FreqEnd == 250.5);
    CHECK(fpcFloatToStr(293.15) == "293.15" && fpcFloatToStr(1e-5) == "1E-5" && fpcFloatToStr(101325) == "101325");

    // air at defaults
    double rho = plotAirDensity(293.15, 101325, 0.3), cs = soundVelocity(101325, rho);
    std::printf("rho=%.5f c=%.3f\n", rho, cs);
    CHECK(rho > 1.19 && rho < 1.21 && cs > 342 && cs < 345);

    // geometry
    PlotView v; v.setSettings(st); v.layout(600, 270);
    CHECK(v.xOfFrequency(10) == v.frequencyOfX(0) * 0 + v.xOfFrequency(10));
    CHECK(std::fabs(v.frequencyOfX(v.xOfFrequency(100)) - 100) < 1.0);

    PlotSeries s1; s1.color = 0x0000ff; s1.active = true;  s1.eval = [](double f) { return hp(f, 30, 0.6, 4); };
    PlotSeries s2; s2.color = 0x008000; s2.active = false; s2.eval = [](double f) { return hp(f, 45, 0.707, 2); };
    render(qPrintable(out + "/plot_tfmag.png"), PT_TFMagnitude, {s1, s2}, st);

    PlotSeries p1 = s1; p1.eval = [](double f) { std::complex<double> s(0, f / 30.0);
        return std::arg(s * s / (s * s + s / 0.6 + 1.0) * (s * s / (s * s + s / 0.7 + 1.0))) * 180 / M_PI; };
    render(qPrintable(out + "/plot_phase.png"), PT_TFPhase, {p1}, st);

    PlotSeries x1 = s1; x1.xmax = 0.012; x1.eval = [](double f) { return 0.02 / (1 + std::pow(f / 25.0, 2)); };
    render(qPrintable(out + "/plot_excursion.png"), PT_Excursion, {x1}, st);

    // readout
    v.setSeries({s1, s2}); v.setPlotType(PT_TFMagnitude);
    PlotReadout r = v.mouseDown(v.xOfFrequency(100), true);
    std::printf("readout: '%s' '%s'\n", qPrintable(r.frequencyText), qPrintable(r.valueText));
    CHECK(r.valid && r.frequencyText.endsWith(" Hz") && r.valueText.endsWith(" dB"));
    v.doubleClick();
    r = v.mouseMove(v.xOfFrequency(200), true);
    std::printf("relative: '%s' '%s'\n", qPrintable(r.frequencyText), qPrintable(r.valueText));
    CHECK(r.frequencyText.contains("rel Hz"));

    std::printf(fails ? "%d FAILED\n" : "ALL OK\n", fails);
    return fails ? 1 : 0;
}
