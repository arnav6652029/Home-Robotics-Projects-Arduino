int keyboard;
int lmt1 = 5;
int sensor;
int lmt2 = 3;
int rmt1 = 6;
int rmt2 = 11;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(13, OUTPUT);
  pinMode(8,INPUT);
  pinMode(lmt1, OUTPUT);
  pinMode(lmt2, OUTPUT);
  pinMode(rmt1, OUTPUT);
  pinMode(rmt2, OUTPUT);
}

 void loop() {
  // put your main code here, to run repeatedly:
  
  keyboard = Serial.read();
  if(keyboard == 's')
 {
  reverse();
  Serial.print("reverse");
 }
  if(keyboard=='w')
  {
      forward();
    Serial.print("forward");
  }
  if(keyboard=='a')
  {
    left();
    delay(350);
    forward();
    Serial.print("left 90");
  } 
    if(keyboard=='d')
  {
    right();
    delay(350);
    forward();
    Serial.print("right 90");
  }
  if(keyboard=='q')
  {
    left();
    Serial.print("left");
  } 
    if(keyboard=='e')
  {
    right();
    Serial.print("right");
  }
  if(keyboard==' ')
  {
    stp();
    Serial.print("stop");
  }

if(keyboard=='p')
{
  right();
  delay(700);
  forward();
  Serial.print("u-turn");
}

}
  void forward()
{
  analogWrite(lmt1, 150);
  analogWrite(lmt2, 0);
  analogWrite(rmt1, 150);
  analogWrite(rmt2, 0);
}
void reverse()
{
  analogWrite(lmt1, 0);
  analogWrite(lmt2, 150);
  analogWrite(rmt1, 0);
  analogWrite(rmt2, 150);
}
void left()
{
  analogWrite(lmt1, 0);
  analogWrite(lmt2, 150);
  analogWrite(rmt1, 150);
  analogWrite(rmt2, 0);
}
void right()
{
  analogWrite(lmt1, 150);
  analogWrite(lmt2, 0);
  analogWrite(rmt1, 0);
  analogWrite(rmt2, 150);
}
void stp()
{
  analogWrite(lmt1, 0);
  analogWrite(lmt2, 0);
  analogWrite(rmt1, 0);
  analogWrite(rmt2, 0);
}
void stpleft()
{
  analogWrite(lmt1, 0);
  analogWrite(lmt2, 0);
  analogWrite(rmt1, 150);
  analogWrite(rmt2, 0);
}
void stpright()
{
  analogWrite(lmt1, 150);
  analogWrite(lmt2, 0);
  analogWrite(rmt1, 0);
  analogWrite(rmt2, 0);
}

