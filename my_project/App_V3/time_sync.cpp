#include "time_sync.h"
#include <time.h>

static unsigned long lastNtpSync = 0;
static const unsigned long ntpInterval = 6UL * 60UL * 60UL * 1000UL; // 6h

void time_sync_init() {
    // Configure time zone and NTP servers
    configTzTime("CET-1CEST,M3.5.0,M10.5.0/3", 
                 "pool.ntp.org", 
                 "time.nist.gov");

    Serial.println("⏳ Initial NTP sync...");
    lastNtpSync = millis();
}

void time_sync_update() {
    unsigned long now = millis();

    if (now - lastNtpSync > ntpInterval || lastNtpSync == 0) {
        lastNtpSync = now;
        Serial.println("🔄 Resync with NTP...");
        configTzTime("CET-1CEST,M3.5.0,M10.5.0/3", 
                     "pool.ntp.org", 
                     "time.nist.gov");
    }
}

void time_sync_print() {
    struct tm timeinfo;
    if (getLocalTime(&timeinfo)) {
        char buf[64];
        strftime(buf, sizeof(buf), "%Y-%m-%d %H:%M:%S", &timeinfo);
        Serial.print("🕒 Current time: ");
        Serial.println(buf);
    } else {
        Serial.println("⚠️ Failed to get time!");
    }
}