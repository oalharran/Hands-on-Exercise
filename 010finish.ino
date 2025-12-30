void setup() {
Serial.begin(9600);
pinMode(2, OUTPUT);
pinMode(2, INPUT_PULLUP); // Enable internal pull-up resistor on pin 2

}

void loop() {
int Button = digitalRead(2);

  Serial.println(Button);
  delay(0);
}
