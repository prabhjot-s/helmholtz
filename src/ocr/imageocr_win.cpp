#include "imageocr.h"

#include <QImageReader>
#include <algorithm>
#include <cmath>
#include <windows.h>
#include <winrt/Windows.Foundation.Collections.h>
#include <winrt/Windows.Foundation.h>
#include <winrt/Windows.Globalization.h>
#include <winrt/Windows.Graphics.Imaging.h>
#include <winrt/Windows.Media.Ocr.h>
#include <winrt/Windows.Storage.Streams.h>

namespace wisd::ocr {

QImage loadImageFile(const QString &path, QString *errorOut) {
    QImageReader reader(path);
    reader.setAutoTransform(true);
    QImage img = reader.read();
    if (!img.isNull()) return img;
    if (errorOut)
        *errorOut = reader.errorString().isEmpty()
                        ? QStringLiteral("Unsupported or unreadable image file: %1").arg(path)
                        : reader.errorString();
    return {};
}

OcrResult recognizeTextFromImage(const QImage &image) {
    OcrResult out;
    if (image.isNull()) {
        out.error = QStringLiteral("No image provided.");
        return out;
    }

    QImage bgra = image.convertToFormat(QImage::Format_ARGB32_Premultiplied);
    const int w = bgra.width();
    const int h = bgra.height();
    if (w <= 0 || h <= 0) {
        out.error = QStringLiteral("Image has zero dimensions.");
        return out;
    }

    try {
        try {
            winrt::init_apartment(winrt::apartment_type::single_threaded);
        } catch (const winrt::hresult_error &) {
            // Apartment already initialized by Qt/Windows UI thread.
        }

        using namespace winrt::Windows::Graphics::Imaging;
        using namespace winrt::Windows::Media::Ocr;
        using namespace winrt::Windows::Storage::Streams;

        OcrEngine engine = OcrEngine::TryCreateFromUserProfileLanguages();
        if (!engine) {
            winrt::Windows::Globalization::Language en(L"en-US");
            engine = OcrEngine::TryCreateFromLanguage(en);
        }
        if (!engine) {
            out.error = QStringLiteral("Windows OCR engine is unavailable on this system.");
            return out;
        }

        DataWriter writer;
        for (int y = 0; y < h; ++y) {
            const uint8_t *row = bgra.constScanLine(y);
            writer.WriteBytes(winrt::array_view<const uint8_t>(row, row + size_t(w) * 4));
        }
        IBuffer buffer = writer.DetachBuffer();

        SoftwareBitmap bmp = SoftwareBitmap::CreateCopyFromBuffer(
            buffer, BitmapPixelFormat::Bgra8, int32_t(w), int32_t(h), BitmapAlphaMode::Premultiplied);

        winrt::Windows::Media::Ocr::OcrResult winRes = engine.RecognizeAsync(bmp).get();
        for (const auto &line : winRes.Lines()) {
            const QString txt = QString::fromStdWString(std::wstring(line.Text())).trimmed();
            if (txt.isEmpty()) continue;

            double minX = 1e9, minY = 1e9, maxX = -1e9, maxY = -1e9;
            for (const auto &word : line.Words()) {
                auto r = word.BoundingRect();
                minX = std::min<double>(minX, r.X);
                minY = std::min<double>(minY, r.Y);
                maxX = std::max<double>(maxX, r.X + r.Width);
                maxY = std::max<double>(maxY, r.Y + r.Height);
            }
            OcrLine ol;
            ol.text = txt;
            if (maxX > minX && maxY > minY) {
                ol.x = std::clamp(minX / double(w), 0.0, 1.0);
                ol.y = std::clamp(minY / double(h), 0.0, 1.0);
                ol.width = std::clamp((maxX - minX) / double(w), 0.0, 1.0);
                ol.height = std::clamp((maxY - minY) / double(h), 0.0, 1.0);
            }
            ol.confidence = 1.0f;
            out.lines.push_back(std::move(ol));
        }

        if (out.lines.empty()) {
            out.error = QStringLiteral("No readable text found in image.");
            return out;
        }
        out.ok = true;
        return out;
    } catch (const winrt::hresult_error &e) {
        out.error = QString::fromStdWString(std::wstring(e.message()));
        return out;
    } catch (const std::exception &e) {
        out.error = QString::fromUtf8(e.what());
        return out;
    }
}

} // namespace wisd::ocr
