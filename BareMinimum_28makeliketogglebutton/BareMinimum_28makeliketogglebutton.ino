int LEDState = 0;
int ledPin = 9;
int buttonPin = 8;
int dt = 250;
int buttonNew;
int buttonOld = 1;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  buttonNew = digitalRead(buttonPin);
  Serial.println(buttonNew);
  delay(dt);
  if(buttonOld == 0 && buttonNew == 1)
  {
    if(LEDState == 0) 
    {
      digitalWrite(ledPin, HIGH);
      LEDState = 1;
    }

    else
    {
      digitalWrite(ledPin, LOW);
      LEDState = 0;
    }
  }

  buttonOld = buttonNew;


}
