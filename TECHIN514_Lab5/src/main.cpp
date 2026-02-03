#define ENABLE_USER_AUTH
#define ENABLE_DATABASE
#include <Arduino.h>
#include <WiFi.h>
#include <WiFiClientSecure.h>
#include <FirebaseClient.h>

// ... User configuration (WIFI, API_KEY, URL remain unchanged) ...

void setup() {
    Serial.begin(115200);

    // 1. Device wake-up phase
    Serial.println("System wake-up completed. Entering active operation phase (5 seconds).");
    
    // Simulate active operation (e.g., WiFi connection and sensor measurement)
    WiFi.begin("UW MPSK", "PQ5TLfkKNWMeyyhb");
    delay(5000); 

    // 2. Enter deep sleep mode
    Serial.println("Active phase completed. Entering deep sleep mode for 10 seconds.");
    esp_sleep_enable_timer_wakeup(10 * 1000000); // 10 seconds = 10,000,000 microseconds
    esp_deep_sleep_start();
}

void loop() {
    // Intentionally left empty (device remains in deep sleep)
}
