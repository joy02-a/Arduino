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


}
