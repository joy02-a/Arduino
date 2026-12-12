#include<LiquidCrystal.h>
int rs = 12;
int en = 11;
int d4 = 5;
int d5 = 4;
int d6 = 3;
int d7 = 2;
int dt = 25;
int dt2 = 1000;
int trigPin = 8;
int echoPin = 9;
int buttonPin = A0;
int buttonVal;


int pingTravelTime;
float pingTravelDistance;
float distanceToTarget;

int numMeas = 100;
float avgMeas;
int j;
float bucket = 0;

LiquidCrystal lcd(rs, en, d4, d5, d6, d7);


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  lcd.begin(16, 2);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buttonPin, INPUT);
  digitalWrite(buttonPin, HIGH);
}

void loop() {
  // put your main code here, to run repeatedly:

  lcd.setCursor(0, 0);
  lcd.print("Place The Target");

  buttonVal = digitalRead(buttonPin);
  while(buttonVal == 1)
  {
    buttonVal = digitalRead(buttonPin);
  }

  lcd.setCursor(0, 0);
  lcd.clear();
  lcd.print("Measuring . . .");

  for(j = 1; j <= numMeas; j++)
  {
      digitalWrite(trigPin, LOW);
      delayMicroseconds(10);
      digitalWrite(trigPin, HIGH);
      delayMicroseconds(10);
      digitalWrite(trigPin, LOW);
      pingTravelTime = pulseIn(echoPin, HIGH);
      delay(25);
      pingTravelDistance = (pingTravelTime * 765. * 5280. * 12) / (3600. * 1000000);
      distanceToTarget = pingTravelDistance / 2;
      bucket = bucket + distanceToTarget;
  }

    avMeas = bucket / numMeas;

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Target Distance");
    lcd.setCursor(0, 1);
    lcd.print(avMeas);
    lcd.print(" inches");
    delay(dt2);
}







