#include<Servo.h>
int lightPin = A4;
int servoPin = 8;
int lightVal;
int angle;
Servo myServo;
int dt = 250;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(lightPin, INPUT);
  pinMode(servoPin, OUTPUT);
  myServo.attach(servoPin);
}

void loop() {
  // put your main code here, to run repeatedly:

  lightVal = analogRead(lightPin);

  // Serial.println(lightVal);
  // delay(dt);

  angle = (-16. / 63.) * lightVal + 16. * 780. / 63.;

  // Serial.println(angle);
  // delay(dt);


  myServo.write(angle);


}
