#include <Wire.h>
     

void setup() {
  Serial.begin (115200);
  Wire.begin();         // Initialize I2C communications as Master
  
}

void loop() {

    int LEDBrightness = analogRead(33);                     // Integer to hold potentiometer value
    LEDBrightness = map(LEDBrightness, 0, 4095, 255, 0);
    
  // Write LEDBrightness to the Slave
  Wire.beginTransmission(10);
  Wire.write(LEDBrightness);
  Wire.endTransmission();
  Serial.println (LEDBrightness);
  delay(50);

}