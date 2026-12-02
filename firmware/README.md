# Firmware

Reconstructed from pages 13–15 of the 2026 graduation project report. The original sketch file is unavailable. GPIO assignments, thresholds, ADC mapping, Blynk virtual pins and control behavior are preserved. Identifiers and display labels were translated; unused OLED includes and object were removed. Credentials were replaced with a configuration template.

## Setup

Install the Arduino ESP32 board package and Blynk, DHT sensor library, BH1750 and LiquidCrystal_I2C libraries. Exact original library versions are unknown. Select the matching ESP32 board. Copy `secrets.example.h` to `secrets.h` in the sketch directory and enter new credentials locally. Open the `.ino` file in Arduino IDE. The LCD initialization API may depend on the installed library version.

## GPIO assignments

| Function | GPIO |
|---|---:|
| DHT22 | 27 |
| Blower fan | 4 |
| Secondary fan | 15 |
| Lighting relay | 19 |
| Pump relay | 25 |
| Soil moisture ADC | 33 |
| Button (configured, unused) | 18 |

I2C uses board defaults; LCD address is 0x27. Relay outputs are active-low.

## Blynk virtual pins

| Pin | Function |
|---|---|
| V0 | Temperature |
| V1 | Humidity |
| V2 | Soil moisture estimate (%) |
| V3 | Light (lux) |
| V10 | Force lighting on |
| V11 | Force pump on |
| V12 | Turbo fan mode |

Telemetry interval: 3000 ms. Fan on above 28.5 °C, off below 27 °C unless turbo mode is active. Pump on below 35% estimated soil moisture or remote command. Lighting on below 50 lux or remote command. Remote commands force on rather than force off.

## Validation and limitations

This reconstruction has not been compiled or hardware-tested. It is an archival academic prototype, not production firmware. Water-level protection is disabled in the original code; pump timeout, sensor fault handling and robust offline startup are absent. Do not run connected actuators unattended. Verify wiring, relay behavior, calibration and safety protections before hardware testing. Dust sensing, OLED output and Peltier control are not implemented in the recovered sketch.
