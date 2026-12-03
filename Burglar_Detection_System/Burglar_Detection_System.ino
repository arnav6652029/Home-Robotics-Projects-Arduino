#define rec 11 
#define led 2
int a = 0;
void setup()
{
  pinMode(rec, INPUT);
  pinMode(led, OUTPUT);
}
void loop(){
  int recRead = digitalRead(rec); 
  if (recRead==1)
  {
    digitalWrite(led, HIGH);
    a = a+1;
  }
  else
  {
    digitalWrite(led, LOW);
  }
  if (a>4)
  {
    digitalWrite(led, HIGH);
  }
}
