int myVoltPin = A2;
int readVal;
int wait = 500;
float V2;
int redPin = 9;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(myVoltPin, INPUT);
  pinMode(redPin, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  readVal = analogRead(myVoltPin);
  V2 = (5. / 1023.) * readVal;
  Serial.print("Potentiometer Voltage is ");
  Serial.println(V2);
  if(V2 > 4.0)
  {
    digitalWrite(redPin, HIGH);
  }

  if(V2 < 4.0)
  {
    digitalWrite(redPin, LOW);
  }
  delay(wait);
}
