#include "DHT.h"
#include <LiquidCrystal.h>
#define Type DHT11
int sensePin = 8;
DHT HT(sensePin, Type);
float humidity;
float tempC;
float tempF;
int setTime = 500;
int rs = 12;
int en = 11;
int d4 = 5;
int d5 = 4;
int d6 = 3;
int d7 = 2;
int dt = 1000;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  lcd.begin(16, 2);
  HT.begin();
  delay(setTime);
}

void loop() {
  // put your main code here, to run repeatedly:
  humidity = HT.readHumidity();
  tempC = HT.readTemperature();
  tempF = HT.readTemperature(true);

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.print(" Temperature C: ");
  Serial.print(tempC);
  Serial.print(" Temperature F: ");
  Serial.println(tempF);
  lcd.setCursor(0, 0);
  lcd.print("Humidity : ");
  lcd.print(humidity);
  lcd.setCursor(0, 1);
  lcd.print("TempF : ");
  lcd.print(tempF);
  delay(dt);
  
}
