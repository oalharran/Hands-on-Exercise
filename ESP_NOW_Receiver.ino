// ESP Now - Receiver

// Include Libraries
#include <esp_now.h>
#include <WiFi.h>
 
// Define a data structure
typedef struct struct_message {
  int LEDBrightness;
  bool a;
} struct_message;
 
// Create a structured object
struct_message myData;
 
 
// Callback function executed when data is received
void OnDataRecv(const uint8_t * mac, const uint8_t *incomingData, int len) {
  memcpy(&myData, incomingData, sizeof(myData));
}
 
void setup() {
  Serial.begin(115200);                 // Set up Serial Monitor
  pinMode(23, OUTPUT);
  WiFi.mode(WIFI_STA);                  // Set ESP32 as a Wi-Fi Station
 
  // Initilize ESP-NOW
  if (esp_now_init() != ESP_OK) {
    Serial.println("Error initializing ESP-NOW");
    return;
  }

  esp_now_register_recv_cb(OnDataRecv);   // Register callback function

}
 
void loop() {
  analogWrite(23,myData.LEDBrightness);
  Serial.print ("Value A is: ");
  Serial.print (myData.a);
  Serial.print (", LED Brightness is: ");
  Serial.println(myData.LEDBrightness);
  delay(100);
}
