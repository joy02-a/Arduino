#include<IRremote.h>

int IRpin = 11;
IRrecv IR(IRpin);
decode_results cmd;
String myCom;

int speedPin = 5;
int dir1 = 4;
int dir2 = 3;
int mSpeed = 255;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  IR.enableIRIn();
  pinMode(speedPin, OUTPUT);
  pinMode(dir1, OUTPUT);
  pinMode(dir2, OUTPUT);
  dogotalWrite(dir1, HIGH);
  dogotalWrite(dir2, LOW);
}

void loop() {
  // put your main code here, to run repeatedly:
  while(IR.decode(&cmd) == 0)
  {

  }

  Serial.println(cmd.value, HEX);

  delay(1500);
  IR.resume();

  if(cmd.value == 0xFF9867)
  {
    myCom = "Zero";
    Serial.println(myCom);
  }

  if(cmd.value == 0xFFA25D)
  {
    myCom = "One";
    Serial.println(myCom);
  }

  if(myCom == "pwr")
  {
    digitalWrite(dir1, LOW);
    digitalWrite(dir2, HIGH);
    analogWrite(speedPin, mSpeed);
  }

  if(myCom == "fun")
  {
    digitalWrite(dir1, LOW);
    digitalWrite(dir2, HIGH);
    analogWrite(speedPin, 0);
  }

  if(myCom == "ff")
  {
    digitalWrite(dir1, LOW);
    digitalWrite(dir2, HIGH);
    analogWrite(speedPin, mSpeed);
  }

  if(myCom == "rev")
  {
    digitalWrite(dir1, HIGH);
    digitalWrite(dir2, LOW);
    analogWrite(speedPin, mSpeed);
  }

  if(myCom == "up")
  {
    mSpeed = mSpeed + 15;
    if(mSpeed > 255)
    {
      mSpeed = 255;
    }

    analogWrite(speedPin, mSpeed);
  }

  if(myCom == "dn")
  {
    mSpeed = mSpeed - 15;
    if(mSpeed < 0)
    {
      mSpeed = 0;
    }

    analogWrite(speedPin, mSpeed);
  }


}
