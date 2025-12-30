//int sensorValue = 0;
//int LEDBrightness = 0;
//int RedLED = 9;
//
//void setup() {
//  Serial.begin(9600);
//  pinMode(RedLED, OUTPUT);
//}
//
//void loop() {
//  // read the input on analog pin 1:
//  sensorValue = analogRead(A1);
//  LEDBrightness = map(sensorValue,0,1023,0,255);
//  analogWrite(RedLED, LEDBrightness);
//  
//  // print out the value you read:
//  Serial.print("Potentiometer = ");
//  Serial.print(sensorValue);
//  Serial.print("  LED Brightness = ");
//  Serial.println(LEDBrightness);
//  delay(300);
//}

/* Map an analog value to 8 bits (0 to 255) */
void setup() {
Serial.begin(9600);
}
void loop() {
  int LEDBrightness = analogRead(1);
  LEDBrightness = map(LEDBrightness, 0, 1023, 0, 255);
  analogWrite(9, LEDBrightness);
  Serial.println(LEDBrightness);
}
