#include <Wire.h>
#include <Adafruit_BMP280.h>

Adafruit_BMP280 bmp;

void setup() {
  Serial.begin(115200);
  
  Wire.begin(D6, D7);       // No clue which way round is which, just guessed (would have swapped if didnt work)

  if (!bmp.begin(0x76)) {      // normal I2C address
    Serial.println("BMP280 not found!");
    while (1);
  }
}

void loop() {
  Serial.print("Temp: ");
  Serial.print(bmp.readTemperature());
  Serial.println(" °C");

  Serial.print("Pressure: ");
  Serial.print(bmp.readPressure() / 100.0);
  Serial.println(" hPa");

  delay(2000);
}
