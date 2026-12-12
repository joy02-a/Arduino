int yellowPin = 6;
int redPin = 9;
int wait = 500;
int yellowBlink = 3;
int redBlink = 5;

void setup() {
  // put your setup code here, to run once:
  pinMode(yellowPin, OUTPUT);
  pinMode(redPin, OUTPUT);
  Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
  for(int i = 0; i < yellowBlink; i++)
  {
    digitalWrite(yellowPin, HIGH);
    delay(wait);
    digitalWrite(yellowPin, LOW);
    delay(wait);
  }

  for(int i = 0; i <redBlink; i++)
  {
    digitalWrite(redPin, HIGH);
    delay(wait);
    digitalWrite(redPin, LOW);
    delay(wait);
  }

}
