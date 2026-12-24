#include <Wire.h>
const int LED = 2;
const uint8_t BME280 = 0x76;
const uint8_t CHIP_ID = 0xD0;
void setup() {
  Serial.begin(115200);
  pinMode(LED, OUTPUT);
  Wire.begin(8, 9);
  Wire.beginTransmission(BME280);
  Wire.write(CHIP_ID);
  Wire.endTransmission(false);
  Wire.requestFrom(BME280, (uint8_t)1);
  Serial.printf("sensor id 0x%02X\n", Wire.read());
}
void loop() {
  digitalWrite(LED, HIGH); Serial.println("LED on"); delay(250);
  digitalWrite(LED, LOW); Serial.println("LED off"); delay(250);
}
