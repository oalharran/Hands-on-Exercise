int i = 0;

void setup() {
  Serial.begin(9600);
  pinMode(3, OUTPUT);
  
}

void loop() {
  
while (i < 255) {
  analogWrite(3, i);
  i++;
  Serial.println(i);
  delay(10); 
}

while (i > 0) {
  analogWrite(3, i);
  i--;
  Serial.println(i);
  delay(10); 
}

}
