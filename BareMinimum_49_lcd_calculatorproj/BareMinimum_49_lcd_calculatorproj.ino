#include<LiquidCrystal.h>
int rs = 12;
int en = 11;
int d4 = 5;
int d5 = 4;
int d6 = 3;
int d7 = 2;
int dt = 1000;

int num1;
int num2;
String op;
int sum;

LiquidCrystal lcd(rs, en, d4, d5, d6, d7);


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  lcd.begin(16, 2);
  lcd.print("hello");
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println("Enter First Number => ");

  while(Serial.available() == 0)
  {

  }

  num1 = Serial.parseInt();
  Serial.println("Enter Second Number => ");
  while(Serial.available() == 0)
  {

  }
  num2 = Serial.parseInt();

  Serial.println("Enter Operator only chosee one + / % * => ");
  while(Serial.available() == 0)
  {

  }

  op = Serial.readString();

  if(op == "+")
  {
    sum = num1 + num2;
  }
  if(op == "-")
  {
    sum = num1 - num2;
  }
  if(op == "/")
  {
    sum = num1 / num2;
  }
  if(op == "%")
  {
    sum = num1 % num2;
  }
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Your Answer Is....");

  lcd.setCursor(0, 1);
  lcd.print(num1);
  lcd.print(op);
  lcd.print(num2);
  lcd.print("=");

  lcd.print(sum);

}







