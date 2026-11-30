/*
 * Add to ESP-IDF's examples/protocols/mqtt/tcp/main/app_main.c
 *
 * 1. Add these includes at the top of the file:
 */
#include "esp_wifi.h"
#include "esp_timer.h"
#include "esp_system.h"

/*
 * 2. In mqtt_app_start(), right after esp_mqtt_client_start(client);
 *    paste this loop. It publishes RSSI, free heap and uptime every 5 s.
 */
    while (1) {
        wifi_ap_record_t ap;
        int rssi = (esp_wifi_sta_get_ap_info(&ap) == ESP_OK) ? ap.rssi : 0;

        char msg[96];
        snprintf(msg, sizeof(msg),
                 "{\"rssi\":%d,\"heap\":%lu,\"uptime\":%lld}",
                 rssi,
                 (unsigned long)esp_get_free_heap_size(),
                 (long long)(esp_timer_get_time() / 1000000));

        esp_mqtt_client_publish(client, "lab/esp32-1/telemetry", msg, 0, 0, 0);
        vTaskDelay(pdMS_TO_TICKS(5000));
    }
