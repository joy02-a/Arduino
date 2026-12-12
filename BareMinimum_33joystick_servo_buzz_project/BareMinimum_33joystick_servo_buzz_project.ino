#include<Servo.h>
int Xpin = A4;
int Ypin = A5;
int Spin = 2;
int XSpin = 9;
int YSpin = 10;
int Xval;
int Yval;
int Sval;
int buzzPin = 7;
int dt = 250;
int WVx;
int WVy;

Servo Xservo;
Servo Yservo;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(Xpin, INPUT);
  pinMode(Ypin, INPUT);
  pinMode(Spin, INPUT);
  pinMode(XSpin, OUTPUT);
  pinMode(YSpin, OUTPUT);
  pinMode(buzzPin, OUTPUT);
  Xservo.attach(XSpin);
  Yservo.attach(YSpin);
  digitalWrite(Spin, HIGH);

}

void loop() {
  // put your main code here, to run repeatedly:
  Xval = analogRead(Xpin);
  WVx = (180. / 1023.) * Xval;

  Yval = analogRead(Ypin);
  WVy = (180. / 1023.) * Yval;
  Sval = digitalRead(Spin);

  Xservo.write(WVx);
  Yservo.write(WVy);

  if(Sval == 0)
  {
    digitalWrite(buzzPin, HIGH);
  }

  else
  {
    digitalWrite(buzzPin, LOW);
  }

  delay(dt);
  Serial.print("X Value = ");
  Serial.print(Xval);
  Serial.print(" Y Value = ");
  Serial.print(Yval);
  Serial.print(" Switch state is ");
  Serial.println(Sval);

}
