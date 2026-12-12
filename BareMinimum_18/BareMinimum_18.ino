int numBlinks;
String msg = "How Many Blinks do You want:";
int redPin = 4;
int bt = 500;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(redPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println(msg);
  while(Serial.available() == 0)
  {

  }

  numBlinks = Serial.parseInt();
  for(int i = 1; i <= numBlinks; i++)
  {
    digitalWrite(redPin, HIGH);
    delay(bt);
    digitalWrite(redPin, LOW);
    delay(bt);
  }
}
