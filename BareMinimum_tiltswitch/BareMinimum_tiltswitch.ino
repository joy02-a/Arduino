int tiltPin = 7;
int tiltVal;
int dt = 250;

void setup() {
  // put your setup code here, to run once:

    Serial.begin(9600);
    pinMode(tiltPin, INPUT);
    digitalWrite(tiltPin, HIGH);
}

void loop() {
  // put your main code here, to run repeatedly:
  tiltVal = digitalRead(tiltPin);
  Serial.println(tiltVal);
  delay(dt);

}
