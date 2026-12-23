#include "WiFi.h"
const int ledPins[5] = {13, 12, 14, 27, 26};
void setup() {
  Serial.begin(115200);
  for (int i = 0; i < 5; i++) {
    pinMode(ledPins[i], OUTPUT);
    digitalWrite(ledPins[i], LOW);
  }
  WiFi.mode(WIFI_STA);
  WiFi.disconnect();
  delay(100);
}
void loop() {
  int n = WiFi.scanNetworks();
  Serial.print(n);
  Serial.println(" networks found");
  for (int i = 0; i < n; ++i) {
    Serial.print(i + 1);
    Serial.print(": ");
    Serial.println(WiFi.SSID(i));
  }
  for (int i = 0; i < 5; i++) {
    digitalWrite(ledPins[i], (i < n) ? HIGH : LOW);
  }
  delay(5000);
}
