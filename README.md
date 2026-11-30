# Wireless Lab: Networking, Security, Sensing and 5G on a Zero Budget

A 30-day hands-on lab built from one ESP32, a Windows PC, an Ubuntu PC and an Android phone.
No extra hardware purchased.

![Architecture](docs/screenshots/architecture.png)

## What's inside

| Week | Theme | Highlights | Status |
| --- | --- | --- | --- |
| 1 | [Networking foundations](week1-networking/) | MQTT + Grafana pipeline, Wi-Fi vs BLE latency, link-budget walk test, 2.4 GHz spectrum survey | In progress |
| 2 | [Security](week2-security/) | Attack and harden my own IoT stack, Suricata rules, signed OTA, ESP32 wireless IDS, BLE spoofing | Not started |
| 3 | [Wireless sensing](week3-sensing/) | Wi-Fi CSI presence and gesture detection with ML, indoor positioning | Not started |
| 4 | [Telecom / 5G](week4-telecom/) | Own 5G SA core (Open5GS + UERANSIM), call-flow analysis, network slicing, srsRAN over ZeroMQ, drive test | Not started |
| - | [Capstone](capstone/) | Home security operations center tying everything together | Not started |

## Stack

ESP-IDF (C) · Mosquitto · Telegraf · InfluxDB · Grafana · Docker · Zeek · Suricata · Wireshark · Python (scikit-learn, PyTorch) · Open5GS · UERANSIM · srsRAN

## Ethics

All attacks in this repo target devices and networks I own. Nothing here transmits on licensed spectrum.

## Daily log

| Day | Date | What I built | Notes |
| --- | --- | --- | --- |
| 1 | 2026-11-30 | MQTT -> Grafana telemetry pipeline | |
