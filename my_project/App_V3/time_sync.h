#pragma once
#include <Arduino.h>

/// Initialize time sync with NTP server(s)
void time_sync_init();

/// Periodically check if resynchronization with NTP is needed
void time_sync_update();

/// Debug helper - print current time to Serial
void time_sync_print();