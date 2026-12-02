// Reconstructed from the 2026 graduation project report, pp. 13–15.
// Original control logic preserved; credentials separated and names translated.
#include "secrets.h"
#define BLYNK_PRINT Serial
#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <DHT.h>
#include <BH1750.h>

#define DHT_PIN 27
#define BLOWER_FAN 4
#define SECONDARY_FAN 15
#define GROW_RELAY 19
#define PUMP_RELAY 25
#define SOIL_MOISTURE_PIN 33
#define BUTTON_PIN 18
#define RELAY_ON LOW
#define RELAY_OFF HIGH

LiquidCrystal_I2C lcd(0x27, 16, 2);
BH1750 lightMeter;
DHT dht(DHT_PIN, DHT22);
BlynkTimer timer;
char ssid[] = WIFI_SSID;
char pass[] = WIFI_PASSWORD;
bool turboMode = false;
bool manualPump = false;
bool manualLed = false;

BLYNK_WRITE(V10) { manualLed = param.asInt(); }
BLYNK_WRITE(V11) { manualPump = param.asInt(); }
BLYNK_WRITE(V12) { turboMode = param.asInt(); }

void sendTelemetry() {
  float t = dht.readTemperature();
  float h = dht.readHumidity();
  float lux = lightMeter.readLightLevel();
  int soilRaw = analogRead(SOIL_MOISTURE_PIN);
  int soilPercent = constrain(map(soilRaw, 4095, 1500, 0, 100), 0, 100);
  if (Blynk.connected()) {
    Blynk.virtualWrite(V0, t);
    Blynk.virtualWrite(V1, h);
    Blynk.virtualWrite(V2, soilPercent);
    Blynk.virtualWrite(V3, lux);
  }
}

void setup() {
  Serial.begin(115200);
  Wire.begin();
  dht.begin();
  lightMeter.begin(BH1750::CONTINUOUS_HIGH_RES_MODE);
  lcd.begin(16, 2);
  lcd.backlight();
  pinMode(BLOWER_FAN, OUTPUT);
  pinMode(SECONDARY_FAN, OUTPUT);
  pinMode(GROW_RELAY, OUTPUT);
  pinMode(PUMP_RELAY, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  digitalWrite(BLOWER_FAN, RELAY_OFF);
  digitalWrite(SECONDARY_FAN, RELAY_OFF);
  digitalWrite(GROW_RELAY, RELAY_OFF);
  digitalWrite(PUMP_RELAY, RELAY_OFF);
  lcd.print("Connecting WiFi");
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass, "blynk.cloud", 80);
  timer.setInterval(3000L, sendTelemetry);
  lcd.clear();
  lcd.print("CORESTOFF v20.0");
}

void loop() {
  Blynk.run();
  timer.run();
  float t = dht.readTemperature();
  float lux = lightMeter.readLightLevel();
  int soilRaw = analogRead(SOIL_MOISTURE_PIN);
  int soilPercent = constrain(map(soilRaw, 4095, 1500, 0, 100), 0, 100);

  // Automatic lighting or remote forced-on command.
  if (lux < 50.0 || manualLed) digitalWrite(GROW_RELAY, RELAY_ON);
  else digitalWrite(GROW_RELAY, RELAY_OFF);

  // Fan hysteresis: retain previous state between thresholds.
  if (turboMode || t > 28.5) {
    digitalWrite(BLOWER_FAN, RELAY_ON);
    digitalWrite(SECONDARY_FAN, RELAY_ON);
  } else if (t < 27.0) {
    digitalWrite(BLOWER_FAN, RELAY_OFF);
    digitalWrite(SECONDARY_FAN, RELAY_OFF);
  }

  // Original logic: water-level protection is disabled.
  if (soilPercent < 35 || manualPump) digitalWrite(PUMP_RELAY, RELAY_ON);
  else digitalWrite(PUMP_RELAY, RELAY_OFF);

  lcd.setCursor(0, 0);
  lcd.print("Lux:"); lcd.print((int)lux);
  lcd.print(Blynk.connected() ? " B:ON" : " B:OFF");
  lcd.setCursor(0, 1);
  lcd.print("Soil moist:%"); lcd.print(soilPercent);
}
