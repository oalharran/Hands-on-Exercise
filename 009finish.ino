int delaytime = 1;
void setup() {
  //Serial.begin(9600);
}

void loop() {

ledCycle (3, delaytime);
ledCycle (5, delaytime);
ledCycle (6, delaytime);
ledCycle (9, delaytime);
ledCycle (10, delaytime);
ledCycle (11, delaytime);

}


// x is the Pin of LED, int y is the delay time
void ledCycle (int x, int y){
  pinMode(x, OUTPUT);
  int i = 0;

for (int i = 0; i < 255; i++){
  analogWrite(x, i);
  //Serial.println(i);
  delay(y); 
}

for (int i = 255; i > 0; i--){
  analogWrite(x, i);
  //Serial.println(i);
  delay(y); 
} 
}
