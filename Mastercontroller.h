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
