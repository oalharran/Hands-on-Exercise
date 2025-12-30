int speed = 50;

void setup() {
Serial.begin(9600);   //Initiate Serial communication.
}

void loop() {

speed = speed +1;

Serial.print("The train speed is ");
Serial.println(speed);
delay(500);
}
