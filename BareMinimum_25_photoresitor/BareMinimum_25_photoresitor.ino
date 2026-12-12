int lightPin = A1;
int lightVal;
int dt = 250;
int redPin = 8;
int greenPin = 9;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  // pinMode(lightPin, INPUT);
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  lightVal = analogRead(lightPin);
  Serial.println(lightVal);
  delay(dt);

  if(lightVal >= 128)
  {
    digitalWrite(greenPin, HIGH);
    digitalWrite(redPin, LOW);
  }

  if(lightVal <= 127)
  {
    digitalWrite(greenPin, LOW);
    digitalWrite(redPin, HIGH);
  }


}
