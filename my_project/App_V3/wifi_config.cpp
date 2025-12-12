#include <WiFi.h>
#include "wifi_config.h"

// ⚠️ Podaj swoje dane sieci WiFi
const char* ssid     = "SSID";
const char* password = "PASS";

void wifi_init() {
    WiFi.begin(ssid, password);
    Serial.printf("Łączenie z WiFi %s", ssid);

    // Czekamy aż się połączy
    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.print(".");
    }
    Serial.println("\n✅ Połączono z WiFi!");
    Serial.print("IP: ");
    Serial.println(WiFi.localIP());
   
}
