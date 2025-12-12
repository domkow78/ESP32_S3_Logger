#include <Arduino.h>
#include "wifi_config.h"
#include "time_sync.h"
#include "clock.h"
#include "ui.h"
#include "lvgl.h"
#include "lvgl_v8_port.h"
#include "display_init.h"

void setup() {

    Serial.begin(115200);
    wifi_init();
    time_sync_init();
    time_sync_print();
    display_init();

    Serial.println("Creating UI");
    lvgl_port_lock(-1);
    ui_init();
    lvgl_port_unlock();
}

void loop() {

    time_sync_update(); // Periodic resync
    clock_update();  // Update LVGL clock every 10   second

    // inne zadania mogą się wykonywać tu bez blokowania
}
