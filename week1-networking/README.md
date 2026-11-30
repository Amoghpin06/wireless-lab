# Week 1: Networking foundations

## Day 1: Telemetry pipeline

ESP32 -> MQTT (Mosquitto) -> Telegraf -> InfluxDB -> Grafana, all on Ubuntu via Docker Compose.

### Run it

```bash
cd stack
docker compose up -d
mosquitto_sub -h localhost -t 'lab/#' -v   # watch messages arrive
```

Grafana: `http://<ubuntu-ip>:3000` (admin / admin on first login).
InfluxDB data source: Flux, URL `http://influxdb:8086`, org `lab`, bucket `esp32`.

### ESP32 firmware

Based on ESP-IDF's `examples/protocols/mqtt/tcp`; see `esp32-telemetry/telemetry_snippet.c`
for the publishing loop. Publishes `{"rssi", "heap", "uptime"}` to `lab/esp32-1/telemetry` every 5 s.

### Results

<!-- screenshot of your dashboard: docs/screenshots/day1-grafana.png -->

### What I learned

-

## Day 2: Phone control
## Day 3: Latency (Wi-Fi vs BLE)
## Day 4: Link budget walk test
## Day 5: BLE -> Wi-Fi gateway
## Day 6: Spectrum survey
