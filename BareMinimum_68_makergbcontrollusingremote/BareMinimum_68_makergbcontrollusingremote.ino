#include<IRremote.h>

int IRpin = 11;
IRrecv IR(IRpin);
decode_results cmd;
String myCom;

int rPin = 6;
int gPin = 10;
int bPin = 5;

int rBright = 255;
int gBright = 255;
int bBright = 255;

float dFact = 1;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  IR.enableIRIn();

  pinMode(rPin, OUTPUT);
  pinMode(gPin, OUTPUT);
  pinMode(bPin, OUTPUT);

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
    rBright = 255;
    gBright = 255;
    bBright = 255;
    dFact = 1;
  }

  if(myCom == "fun")
  {
    rBright = 0;
    gBright = 0;
    bBright = 0;
    dFact = 0;
  }

  if(myCom == "zero")
  {
    rBright = 255;
    gBright = 255;
    bBright = 255;
  }

  if(myCom == "one")
  {
    rBright = 255;
    gBright = 0;
    bBright = 0;
  }

  if(myCom == "two")
  {
    rBright = 0;
    gBright = 255;
    bBright = 0;
  }

  if(myCom == "three")
  {
    rBright = 0;
    gBright = 0;
    bBright = 255;
  }

  if(myCom == "four")
  {
    rBright = 0;
    gBright = 255;
    bBright = 255;
  }

  if(myCom == "five")
  {
    rBright = 255;
    gBright = 0;
    bBright = 150; 
  }

  if(myCom == "six")
  {
    rBright = 255;
    gBright = 255;
    bBright = 0;
  }

  if(myCom == "dn")
  {
    dFact = dFact * .75;
  }

  if(myCom == "up")
  {
    dFact = dFact * 1.3;
    if(dFact > 1)
    {
      dFact = 1;
    }
  }

  analogWrite(rPin, rBright * dFact);
  analogWrite(gPin, gBright * dFact);
  analogWrite(bPin, bBright * dFact);




}
