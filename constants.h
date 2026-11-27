/////////////////////////////////////////////////////////////////////////////
// Name:        constants.h
// Purpose:     Constants and text snippets
// Author:      Jan Buchholz
// Created:     2025-10-13
// Changed:     2026-11-27
/////////////////////////////////////////////////////////////////////////////

#pragma once

#include <QString>

#define APPNAME "SimpleJournalQt"
#define APPVERSION "1.4"
#define APP_FOLDER "SimpleJournalQt"
#define SET_COMPANY "org.jan.buchholz"
#define SET_WGEOMETRY "mainwindow/geometry"
#define SET_WSTATE "mainwindow/windowState"
#define SET_LASTFOLDER "file/lastfolder"
#define SET_SSTATE "splitter/state"
#define SET_SYNC "options/sync"
#define SET_EDITORFONT "options/editorfont"
#define SET_LISTFONT "options/listfont"
#define SET_ICONSIZE "options/iconsize"
#define SET_THEME "options/theme"
#define PLACEHOLDER " [*]"

int constexpr MAX_ICONSIZE = 24;
int constexpr MIN_ICONSIZE = 12;
int constexpr DEF_ICONSIZE = 16;
int constexpr DEF_TB_HEIGHT = 30;
