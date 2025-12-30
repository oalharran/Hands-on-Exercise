
#include <Wire.h>
int LEDBrightness;

void setup() {
  Serial.begin(115200);
  Wire.begin(10);                     // Initialize I2C communications as Slave
  Wire.onReceive(receiveEvent);       // Function to run when data received from master
  pinMode(23, OUTPUT);
}

    

void loop() {
  
  
  analogWrite(23,LEDBrightness);
  Serial.println(LEDBrightness);
}

void receiveEvent(int) {
  while (0 < Wire.available()){
  LEDBrightness = Wire.read();      // read one character from the I2C
  }
}

