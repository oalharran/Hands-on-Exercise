void setup() {
Serial.begin(9600);
pinMode(9, OUTPUT);
pinMode(10, OUTPUT);
pinMode(11, OUTPUT);
}

void loop() {
  int LEDBrightness = analogRead(1);
  LEDBrightness = map(LEDBrightness, 0, 1023, -100, 100);

if (LEDBrightness > -100 && LEDBrightness < -10){
  digitalWrite(9, HIGH);
  digitalWrite(10, LOW);
  digitalWrite(11, LOW);
} else if (LEDBrightness > -10 && LEDBrightness < 10){
  digitalWrite(9, LOW);
  digitalWrite(10, HIGH);
  digitalWrite(11, LOW);
} else if (LEDBrightness > 10 && LEDBrightness < 100){
  digitalWrite(9, LOW);
  digitalWrite(10, LOW);
  digitalWrite(11, HIGH);
}  
  Serial.println(LEDBrightness);
  delay(300);
}
