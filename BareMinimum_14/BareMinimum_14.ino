int potPin = A2;
int pin = 6;
int potVal;
float ledVal;
int wait = 500;

void setup() {
  // put your setup code here, to run once:
  pinMode(potPin, INPUT);
  pinMode(pin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  potVal = analogRead(potPin);
  ledVal = (255. / 1023.) * potVal;
  analogWrite(pin, ledVal);
  Serial.println(ledVal);

  delay(wait);
}
