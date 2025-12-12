#pragma once
#include "lvgl.h"

// --- Ekrany ---
extern lv_obj_t* screen1;
extern lv_obj_t* screen2;
extern lv_obj_t* screen3;

// Wspólna tapeta
extern lv_obj_t* wallpaper;

// Wspólne etykiety
extern lv_obj_t* labelClock;
extern lv_obj_t* labelStatus;

// Bieżący ekran (do swipe)
extern lv_obj_t* currentScreen;

// Funkcja inicjalizacji UI
void ui_init();

// Tworzenie ekranów
lv_obj_t* createScreen1();
lv_obj_t* createScreen2();
lv_obj_t* createScreen3();

// --- Helpery ---
lv_obj_t* createWallpaper(lv_obj_t* parent);
lv_obj_t* createClock(lv_obj_t* parent);
lv_obj_t* createStatus(lv_obj_t* parent);

// Callback dla swipe
void swipe_event_cb(lv_event_t* e);
