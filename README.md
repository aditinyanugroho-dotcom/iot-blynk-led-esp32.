# iot-blynk-led-esp32.
# Kontrol LED dengan Blynk dan ESP32

Latihan mata kuliah Internet of Things: menyalakan dan mematikan LED dari dashboard Blynk.

## Komponen
- ESP32
- LED 1 buah
- Resistor 220Ω
- Breadboard dan kabel jumper

## Rangkaian
- GPIO25 → resistor 220Ω → kaki panjang (anoda) LED
- Kaki pendek (katoda) LED → GND

## Setup Blynk
- Template: LED Test (ESP32, WiFi)
- Datastream: V0, Integer, 0-1
- Widget: Switch terhubung ke V0

## Cara Pakai
1. Ganti Template ID, Auth Token, SSID, dan password di kode.
2. Upload ke ESP32 lewat Arduino IDE.
3. Nyalakan/matikan LED dari switch di dashboard Blynk.

## Dokumentasi
https://drive.google.com/drive/folders/1sMSll4cDNlU_r8GDs9btZ9DqrLs6wV6s
