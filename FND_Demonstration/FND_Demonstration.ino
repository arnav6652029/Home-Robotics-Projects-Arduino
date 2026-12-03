#define pin1 2
#define pin2 3
#define pin3 4
#define pin4 5
#define pin5 6
#define pin6 7
#define pin7 8
#define pin8 9
void setup() {
  // put your setup code here, to run once:
  pinMode(pin1, OUTPUT);
  pinMode(pin2, OUTPUT);
  pinMode(pin3, OUTPUT);
  pinMode(pin4, OUTPUT);
  pinMode(pin5, OUTPUT);
  pinMode(pin6, OUTPUT);
  pinMode(pin7, OUTPUT);
  pinMode(pin8, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  presentation();
}
void presentation()
{
  blnk();
  number();
  number();
}
void number()
{
  one();
  delay(250);
  stp();
  delay(250);
  two();
  delay(250);
  stp();
  delay(250);
  three();
  delay(250);
  stp();
  delay(250);
  four();
  delay(250);
  stp();
  delay(250);
  five();
  delay(250);
  stp();
  delay(250);
  six();
  delay(250);
  stp();
  delay(250);
  seven();
  delay(250);
  stp();
  delay(250);
  eight();
  delay(250);
  stp();
  delay(250);
  nine();
  delay(250);
  stp();
  delay(250);
  nill();
  delay(250);
  stp();
  delay(250);
  nill();
  delay(250);
  stp();
  delay(250);
  nine();
  delay(250);
  stp();
  delay(250);
  eight();
  delay(250);
  stp();
  delay(250);
  seven();
  delay(250);
  stp();
  delay(250);
  six();
  delay(250);
  stp();
  delay(250);
  five();
  delay(250);
  stp();
  delay(250);
  four();
  delay(250);
  stp();
  delay(250);
  three();
  delay(250);
  stp();
  delay(250);
  two();
  delay(250);
  stp();
  delay(250);
  one();
  delay(250);
  stp();
  delay(250);
}
void blnk()
{
  three();
  delay(500);
  stp();
  delay(1000);
  two();
  delay(500);
  stp();
  delay(1000);
  one();
  delay(500);
  stp();
  delay(1000);
  eight();
  digitalWrite(pin4, HIGH);
  delay(250);
  stp();
  delay(250);
  eight();
  digitalWrite(pin4, HIGH);
  delay(250);
  stp();
  delay(250);
  eight();
  digitalWrite(pin4, HIGH);
  delay(250);
  stp();
  delay(250);
  eight();
  digitalWrite(pin4, HIGH);
  delay(250);
  stp();
  delay(250);
  eight();
  digitalWrite(pin4, HIGH);
  delay(250);
  stp();
  delay(250);
  stp();
  delay(1500);
}
void stp()
{
  digitalWrite(pin1, LOW);
  digitalWrite(pin2, LOW);
  digitalWrite(pin3, LOW);
  digitalWrite(pin4, LOW);
  digitalWrite(pin5, LOW);
  digitalWrite(pin6, LOW);
  digitalWrite(pin7, LOW);
  digitalWrite(pin8, LOW);
  
}
void one()
{
  digitalWrite(pin8,HIGH);
  digitalWrite(pin3,HIGH);
}
void two()
{
  digitalWrite(pin1,HIGH);
  digitalWrite(pin7,HIGH);
  digitalWrite(pin8, HIGH);
  digitalWrite(pin5, HIGH);
  digitalWrite(pin2, HIGH);
}
void three()
{
  digitalWrite(pin3,HIGH);
  digitalWrite(pin7,HIGH);
  digitalWrite(pin8, HIGH);
  digitalWrite(pin5, HIGH);
  digitalWrite(pin2, HIGH);
}
void four()
{
  digitalWrite(pin3,HIGH);
  digitalWrite(pin6,HIGH);
  digitalWrite(pin5, HIGH);
  digitalWrite(pin8, HIGH);
}
void five()
{
  digitalWrite(pin3,HIGH);
  digitalWrite(pin6,HIGH);
  digitalWrite(pin5, HIGH);
  digitalWrite(pin7, HIGH);
  digitalWrite(pin2, HIGH);
}
void six()
{
  digitalWrite(pin3,HIGH);
  digitalWrite(pin6,HIGH);
  digitalWrite(pin5, HIGH);
  digitalWrite(pin7, HIGH);
  digitalWrite(pin2, HIGH);
  digitalWrite(pin1, HIGH);
}
void seven()
{
  digitalWrite(pin8,HIGH);
  digitalWrite(pin3,HIGH);
  digitalWrite(pin7, HIGH);
}
void eight()
{
  digitalWrite(pin3,HIGH);
  digitalWrite(pin6,HIGH);
  digitalWrite(pin5, HIGH);
  digitalWrite(pin7, HIGH);
  digitalWrite(pin2, HIGH);
  digitalWrite(pin1, HIGH);
  digitalWrite(pin8, HIGH);
}
void nill()
{
  digitalWrite(pin3,HIGH);
  digitalWrite(pin6,HIGH);
  digitalWrite(pin7, HIGH);
  digitalWrite(pin2, HIGH);
  digitalWrite(pin1, HIGH);
  digitalWrite(pin8, HIGH);
}
void nine()
{

  digitalWrite(pin3,HIGH);
  digitalWrite(pin6,HIGH);
  digitalWrite(pin5, HIGH);
  digitalWrite(pin7, HIGH);
  digitalWrite(pin2, HIGH);
  digitalWrite(pin8, HIGH);
}


