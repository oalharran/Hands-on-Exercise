void setup() {
Serial.begin(9600);
pinMode(9, OUTPUT);
pinMode(10, OUTPUT);
}

void loop() {
  int LEDBrightness = analogRead(1);
  LEDBrightness = map(LEDBrightness, 0, 1023, 0, 255);

if (LEDBrightness > 200){
  digitalWrite(9, HIGH);
  digitalWrite(10, LOW);
} else if (LEDBrightness > 100){
  digitalWrite(9, LOW);
  digitalWrite(10, HIGH);
}
  Serial.println(LEDBrightness);
  delay(300);
}
