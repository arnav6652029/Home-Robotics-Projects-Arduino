int keyboard;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(13,OUTPUT);

}

 void loop() {
  // put your main code here, to run repeatedly:
  keyboard=Serial.read();
  if(keyboard=='H')
  {
    digitalWrite(13,HIGH);
    Serial.println("LED ON");
  }
  if(keyboard=='L')
  {
    digitalWrite(13,LOW);
    Serial.println("LED OFF");
  }
  }
