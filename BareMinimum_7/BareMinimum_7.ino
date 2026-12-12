
int redPin = 9;
int wait = 1000;
int bright1 = 50;
int bright2 = 150;

void setup() {
  // put your setup code here, to run once:
  pinMode(redPin, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  analogWrite(redPin, bright1);
  delay(wait);

  analogWrite(redPin, bright2);
  delay(wait);
}
