// Arduino - RGB Gradient - www.101computing.net/arduino-rgb-gradient
int redOut = 9;
int greenOut = 11;
int blueOut = 10;
void setup() {
  pinMode(redOut, OUTPUT);
  pinMode(greenOut, OUTPUT);
  pinMode(blueOut, OUTPUT);
}
void setRGB(int red, int green, int blue)
 {
    analogWrite(redOut, red);
      analogWrite(greenOut, green);
      analogWrite(blueOut, blue);
}
void loop() {
  int red = 250;
  int green = 250;
  int blue = 250;
  int j = 125;
  for (int i = 125; i >= 0; i--) {
    if (i>=125)
    {
      red = i;
      green = 250;
    }
    else
    {
      red = j;
      j++;
      green = i-125;
    }
    setRGB(red,green,blue);
    delay(50);
}
  int l = 125;
  for (int k = 125; k >= 0; k--) {
    red = 250;
    if (k>=125)
    {
      green = k;
      blue = 250;
    }
    else
    {
      green = l;
      l++;
      blue = k-125;
    }
    setRGB(red,green,blue);
    delay(100);
}
  int n = 125;
  for (int m = 125; m >= 0; m--) {
    red = 250;
    green = 250;
    if (m>=125)
    {
      blue = m;
      red = 250;
    }
    else
    {
      blue = n;
      n++;
      red = m-125;
    }
    setRGB(red,green,blue);
    delay(50);
}
}
