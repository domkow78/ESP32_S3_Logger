#include "ui.h"
#include "wallpaper.h"
#include "containers.h"

// --- Ekrany ---
lv_obj_t* screen1 = nullptr;
lv_obj_t* screen2 = nullptr;
lv_obj_t* screen3 = nullptr;

// Wspólna tapeta i etykiety
lv_obj_t* wallpaper = nullptr;
lv_obj_t* labelClock = nullptr;
lv_obj_t* labelStatus = nullptr;

// Bieżący ekran
lv_obj_t* currentScreen = nullptr;

// --- Inicjalizacja UI ---
void ui_init() {
    // Tworzymy wszystkie ekrany
    screen1 = createScreen1();
    screen2 = createScreen2();
    screen3 = createScreen3();

    // Startujemy od pierwszego ekranu
    currentScreen = screen1;
    lv_scr_load(currentScreen);

    // Dodajemy obsługę swipe
    lv_obj_add_event_cb(screen1, swipe_event_cb, LV_EVENT_GESTURE, nullptr);
    lv_obj_add_event_cb(screen2, swipe_event_cb, LV_EVENT_GESTURE, nullptr);
    lv_obj_add_event_cb(screen3, swipe_event_cb, LV_EVENT_GESTURE, nullptr);
}

// --- Tworzenie ekranów ---
lv_obj_t* createScreen1() {
    lv_obj_t* scr = lv_obj_create(nullptr);

    if(!wallpaper) {
        wallpaper = createWallpaper(scr);
    } else {
        lv_obj_set_parent(wallpaper, scr);
    }

    labelClock = createClock(scr);
    labelStatus = createStatus(scr);

    return scr;
}

lv_obj_t* createScreen2() {
    lv_obj_t* scr = lv_obj_create(nullptr);
    lv_obj_set_parent(wallpaper, scr);
    // Dodaj elementy specyficzne dla ekranu 2, jeśli potrzeba
    labelClock = createClock(scr);
    return scr;
}

lv_obj_t* createScreen3() {
    lv_obj_t* scr = lv_obj_create(nullptr);
    lv_obj_set_parent(wallpaper, scr);
    // Dodaj elementy specyficzne dla ekranu 3, jeśli potrzeba
    labelStatus = createStatus(scr);
    return scr;
}

// --- Swipe callback ---
void swipe_event_cb(lv_event_t* e) {
    lv_dir_t dir = lv_indev_get_gesture_dir(lv_indev_get_act());

    if(dir == LV_DIR_LEFT) {
        if(currentScreen == screen1) {
            lv_scr_load(screen2);
            currentScreen = screen2;
        } else if(currentScreen == screen2) {
            lv_scr_load(screen3);
            currentScreen = screen3;
        }
    } else if(dir == LV_DIR_RIGHT) {
        if(currentScreen == screen3) {
            lv_scr_load(screen2);
            currentScreen = screen2;
        } else if(currentScreen == screen2) {
            lv_scr_load(screen1);
            currentScreen = screen1;
        }
    }
}

// --- Helpery ---
lv_obj_t* createWallpaper(lv_obj_t* parent) {
    lv_obj_t* img = lv_img_create(parent);
    lv_img_set_src(img, &wallpaper_img);
    lv_obj_align(img, LV_ALIGN_TOP_LEFT, 0, 0);
    return img;
}

lv_obj_t* createClock(lv_obj_t* parent) {
    lv_obj_t* container = createClockContainer(parent);
    lv_obj_t* lbl = lv_label_create(container);
    lv_label_set_text(lbl, "Oczekiwanie na czas...");
    lv_obj_set_style_text_color(lbl, lv_color_white(), 0);
    lv_obj_set_style_text_font(lbl, &lv_font_montserrat_30, 0);
    lv_obj_center(lbl);
    return lbl;
}

lv_obj_t* createStatus(lv_obj_t* parent) {
    lv_obj_t* container = createStatusContainer(parent);
    lv_obj_t* lbl = lv_label_create(container);
    lv_label_set_text(lbl, "Status: OK");
    lv_obj_set_style_text_color(lbl, lv_color_white(), 0);
    lv_obj_set_style_text_font(lbl, &lv_font_montserrat_30, 0);
    lv_obj_center(lbl);
    return lbl;
}
