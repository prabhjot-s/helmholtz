// The program-wide object WinISD keeps at DAT_00641ca0: folders, user name, environment.
#pragma once
#include "../model/driver/air.h"
#include "../plot/settings.h"
#include <QString>

struct AppEnv {
    QString root;          // ~/Library/Application Support/WinISD (the original: Documents\WinISD)
    QString driversDir;    // +0x1c
    QString projectsDir;
    QString settingsDir;
    QString userName;      // +0xc, default "Data provided by"
    wisd::Air air;         // TEnvironment from settings.ini
    wisd::Settings settings;   // TSettings (settings.ini)
    void applySettings();  // after Options OK: air from settings.Env

    static AppEnv &get();
    void init();           // creates the folders and copies the bundled drivers on first run
};
