#include<IRremote.h>

int IRpin = 11;
IRrecv IR(IRpin);
decode_results cmd;
String myCom;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  IR.enableIRIn();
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

  if(cmd.value == 0xFF629D)
  {
    myCom = "two";
    Serial.println(myCom);
  }

  if(cmd.value == 0xFFE21D)
  {
    myCom = "three";
    Serial.println(myCom);
  }

  if(cmd.value == 0xFF22DD)
  {
    myCom = "Four";
    Serial.println(myCom);
  }

  if(cmd.value == 0xFF02FD)
  {
    myCom = "Five";
    Serial.println(myCom);
  }

  if(cmd.value == 0xFFC23D)
  {
    myCom = "Six";
    Serial.println(myCom);
  }

  if(cmd.value == 0xFFE01F)
  {
    myCom = "Seven";
    Serial.println(myCom);
  }

  if(cmd.value == 0xFFA857)
  {
    myCom = "Eight";
    Serial.println(myCom);
  }

  if(cmd.value == 0xFF906F)
  {
    myCom = "Nine";
    Serial.println(myCom);
  }

  if(cmd.value == 0xFF10EF)
  {
    myCom = "V-";
    Serial.println(myCom);
  }

  if(cmd.value == 0xFF5AA5)
  {
    myCom = "V+";
    Serial.println(myCom);
  }

  if(cmd.value == 0xFF38C7)
  {
    myCom = "play";
    Serial.println(myCom);
  }

  if(cmd.value == 0xFF18E7)
  {
    myCom = "up";
    Serial.println(myCom);
  }

  if(cmd.value == 0xFF4AB5)
  {
    myCom = "dn";
    Serial.println(myCom);
  }


}
