int lightPin = A0;
int buzzPin = 8;
int lightVal;
int dt;

void setup() {
  // put your setup code here, to run once:
  pinMode(lightPin, INPUT);
  pinMode(buzzPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  lightVal = analogRead(lightPin);
  dt = (9. / 550.) * lightVal - (9. * 200. / 550.) + 1.;

  digitalWrite(buzzPin, HIGH);
  delay(dt);
  digitalWrite(buzzPin, LOW);
  delay(dt);

}
