#pragma once

#include "../model/driver/driver.h"
#include "imageocr.h"
#include <QString>
#include <QStringList>
#include <vector>

namespace wisd::ocr {

struct ParsedField {
    wisd::Param param = wisd::ParamCount;
    double valueSI = 0.0;
    QString rawValueText;
    QString detectedUnit;
};

struct ParseResult {
    wisd::Driver driver;
    QString brand;
    QString model;
    QString manufacturer;
    QString rawOcrText;
    std::vector<ParsedField> extractedFields;
    QStringList warnings;

    // True when the driver has the core TS parameters needed for box alignment & simulation.
    bool hasMinimumForProject() const {
        return driver[wisd::Fs] > 0.0 && driver[wisd::Vas] > 0.0 && driver[wisd::Qts] > 0.0;
    }

    // Suggested project name ("Brand Model", or fallback).
    QString suggestedProjectName(const QString &fallback = QStringLiteral("Imported Driver")) const;
};

// Parses Thiele/Small parameters from Vision OCR lines (with spatial coordinates),
// converts units to SI, fills missing derived fields via calculateUnknowns(), and checks integrity.
ParseResult parseTSParameters(const std::vector<OcrLine> &lines,
                              const wisd::Air &air,
                              const QString &sourceNameHint = {});

// Convenience overload for plain multi-line text (useful for unit tests or pasted text).
ParseResult parseTSParametersFromText(const QString &text,
                                      const wisd::Air &air,
                                      const QString &sourceNameHint = {});

} // namespace wisd::ocr
