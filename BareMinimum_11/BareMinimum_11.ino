int j = 1;
int wait = 750;
String myString = "j = ";
float pi = 3.14;
float r = 2;
float area;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
}

void loop() {
  // put your main code here, to run repeatedly:
  // Serial.print(myString);
  // Serial.println(j);
  // j = j + 1;
  // delay(wait);

  area = pi * r * r;
  Serial.print("A Circle With Radius ");
  Serial.print(r);
  Serial.print(" Has an Area of ");
  Serial.print(area);
  Serial.println(".");
  delay(wait);

  r = r + .5;
}
