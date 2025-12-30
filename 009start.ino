int i = 0;

void setup() {
  Serial.begin(9600);
  pinMode(3, OUTPUT);
  
}

void loop() {

for (int i = 0; i < 255; i++){
  analogWrite(3, i);
  Serial.println(i);
  delay(1); 
}

for (int i = 255; i > 0; i--){
  analogWrite(3, i);
  Serial.println(i);
  delay(1); 
}

}
