#include <Wire.h>
#include <Adafruit_BMP280.h>

Adafruit_BMP280 bmp;

void setup() {
  Serial.begin(9600);

  if (!bmp.begin(0x76)) {
    Serial.println("BMP280 not found!");
    while (1);
  }
}

void loop() {
  float pressure = bmp.readPressure() / 100.0; // Pa to hPa

  Serial.print("Air Pressure: ");
  Serial.print(pressure);
  Serial.println(" hPa");

  delay(1000);
}
