#include<LiquidCrystal.h>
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
  lcd.begin(16, 2);
}

void loop() {
  // put your main code here, to run repeatedly:
  lcd.setCursor(0, 0);
  lcd.print("Watch me Count");
  for(int i = 1; i <= 10; i++)
  {
    lcd.setCursor(0, 1);
    lcd.print(i);
    delay(dt);
  }
    lcd.clear();

}







