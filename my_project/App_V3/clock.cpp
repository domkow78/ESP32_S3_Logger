#include "ui.h"
#include "Arduino.h"
#include "clock.h"

static unsigned long lastUpdate = 0;

void clock_update() {
    struct tm timeinfo;
    if(getLocalTime(&timeinfo)) {
        // Aktualizacja jeśli minęła minuta lub przy pierwszym wyświetleniu
        if(millis() - lastUpdate > 10000 || lastUpdate == 0) {
            lastUpdate = millis();

            char buf[32];
            strftime(buf, sizeof(buf), "%H:%M", &timeinfo); // tylko godziny i minuty

            if(labelClock != nullptr) {
                lv_label_set_text(labelClock, buf);
            } else {
                Serial.println("⚠️ labelClock = NULL!");
            }
        }
    } else {
        Serial.println("⚠️ Brak synchronizacji czasu!");
    }
}
