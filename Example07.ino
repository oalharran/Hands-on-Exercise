void setup() {
Serial.begin(9600);
pinMode(3, OUTPUT);
pinMode(5, OUTPUT);
pinMode(6, OUTPUT);
pinMode(9, OUTPUT);
pinMode(10, OUTPUT);
pinMode(11, OUTPUT);
}

void loop() {
int LEDBrightness = analogRead(1);
LEDBrightness = map(LEDBrightness, 0, 1023, -100, 100);

if (LEDBrightness > -100 && LEDBrightness < -10){
    traction (9, 11, 10);
    traction (6, 5, 3); 
 
} else if (LEDBrightness > -10 && LEDBrightness < 10){
    coasting (9, 11, 10);
    coasting (6, 5, 3);

} else if (LEDBrightness > 10 && LEDBrightness < 100){
    braking (9, 11, 10);
    braking (6, 5, 3);

}  
  Serial.println(LEDBrightness);
  delay(300);
}
// x = traction, y = braking LED, z = coasting LED
void traction (int x, int y, int z){
  digitalWrite(x, HIGH);
  digitalWrite(y, LOW);
  digitalWrite(z, LOW);
}

void coasting(int x, int y, int z){
  digitalWrite(x, LOW);
  digitalWrite(y, LOW);
  digitalWrite(z, HIGH); 
}

void braking (int x, int y, int z){
  digitalWrite(x, LOW);
  digitalWrite(y, HIGH);
  digitalWrite(z, LOW);  
}
