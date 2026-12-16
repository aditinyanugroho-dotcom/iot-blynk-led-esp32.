#define BLYNK_TEMPLATE_ID "TMPL6nqzFpb20"
#define BLYNK_TEMPLATE_NAME "LED"
#define BLYNK_AUTH_TOKEN "Z_gBxx5dRn_F93--Bct44mbGD0hLJ0Og"

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

#define LED_PIN 25

char ssid[] = "NOTE 40S";
char pass[] = "123456789";

BLYNK_WRITE(V0) {
  digitalWrite(LED_PIN, param.asInt());
}

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop() {
  Blynk.run();
}