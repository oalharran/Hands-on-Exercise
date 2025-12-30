void setup() {
Serial.begin(9600);
pinMode(9, OUTPUT);
pinMode(10, OUTPUT);
}

void loop() {
  int LEDBrightness = analogRead(1);
  LEDBrightness = map(LEDBrightness, 0, 1023, 0, 255);
  
  Serial.println(LEDBrightness);
  delay(300);
}
