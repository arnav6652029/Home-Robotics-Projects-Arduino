int ls;
int cs;
int rs;
int lmt1 = 5;
int lmt2 = 3;
int rmt1 = 6;
int rmt2 = 11;
void setup() {
  // put your setup code here, to run once:pinMode
pinMode(7, INPUT);
pinMode(8, INPUT);
pinMode(9, INPUT);
pinMode(lmt1, OUTPUT);
pinMode(lmt2, OUTPUT);
pinMode(rmt1, OUTPUT);
pinMode(rmt2, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  ls = digitalRead(7);
  cs = digitalRead(8);
  rs = digitalRead(9);
  if(ls == LOW&&cs == LOW&&rs == LOW)
  {
    stpleft();
  }
  else if(ls == HIGH&&cs == LOW&&rs == LOW)
  {
    left();
  }
  else if(ls == LOW&&cs == LOW&&rs == HIGH)
  {
    right();
  }
  else if(ls == LOW&&cs == HIGH&&rs == LOW)
  {
   forward(); 
  }
  else if(ls == HIGH&&cs == HIGH&&rs == HIGH)
  {
   forward(); 
  }
  else if(ls == HIGH&&cs == LOW&&rs == HIGH)
  left();
}
void forward()
{
analogWrite(lmt1, 130);
analogWrite(lmt2, 0);
analogWrite(rmt1, 130);
analogWrite(rmt2, 0);
}
void reverse()
{
analogWrite(lmt1, 0);
analogWrite(lmt2, 130);
analogWrite(rmt1, 0);
analogWrite(rmt2, 130);
}
void left()
{
analogWrite(lmt1, 0);
analogWrite(lmt2, 130);
analogWrite(rmt1, 130);
analogWrite(rmt2, 0);
}
void right()
{
analogWrite(lmt1, 130);
analogWrite(lmt2, 0);
analogWrite(rmt1, 0);
analogWrite(rmt2, 130);
}
void stp()
{
  analogWrite(lmt1,0);
  analogWrite(lmt2,0);
  analogWrite(rmt1,0);
  analogWrite(rmt2,0);
}
void stpleft()
{
  analogWrite(lmt1,0);
  analogWrite(lmt2,130);
  analogWrite(rmt1,0);
  analogWrite(rmt2,0);
}
void stpright()
{
  
  analogWrite(lmt1,130);
  analogWrite(lmt2,0);
  analogWrite(rmt1,0);
  analogWrite(rmt2,0);
}
