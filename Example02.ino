int RedLED = 9;
int YellowLED = 10;
int GreenLED = 11;

void setup() {
  pinMode(RedLED, OUTPUT);
  pinMode(YellowLED, OUTPUT);
  pinMode(GreenLED, OUTPUT);
}

void loop() {
  digitalWrite(RedLED, HIGH);
  digitalWrite(YellowLED, LOW);
  digitalWrite(GreenLED, LOW);
  delay(500);                       // wait for half second
  digitalWrite(RedLED, LOW);
  digitalWrite(YellowLED, HIGH);
  digitalWrite(GreenLED, LOW);
  delay(500);                       // wait for half a second
  digitalWrite(RedLED, LOW);
  digitalWrite(YellowLED, LOW);
  digitalWrite(GreenLED, HIGH);
  delay(500);  
}
