// ESP Now - Sender
 
// Include Libraries
#include <esp_now.h>
#include <WiFi.h>
 
// Variables for test data
int LEDBrightness;                 // stores the value of the potentiometer
bool LED = false;
 
// MAC Address of responder - edit as required
uint8_t broadcastAddress[] = {0xC0, 0x49, 0xEF, 0x0C, 0x5A, 0x98};
 
// Define a data structure
typedef struct struct_message {
  int a;
  bool b;
} struct_message;
 
// Create a structured object
struct_message myData;
 
// Peer info
esp_now_peer_info_t peerInfo;
 
// Callback function called when data is sent
void OnDataSent(const uint8_t *mac_addr, esp_now_send_status_t status) {
  Serial.print("\r\nLast Packet Send Status:\t");
  Serial.println(status == ESP_NOW_SEND_SUCCESS ? "Delivery Success" : "Delivery Fail");
}
 
void setup() {
  Serial.begin(115200);                       // Set up Serial Monitor
  WiFi.mode(WIFI_STA);                        // Set ESP32 as a Wi-Fi Station
 
  // Initilize ESP-NOW
  if (esp_now_init() != ESP_OK) {
    Serial.println("Error initializing ESP-NOW");
    return;
  }
 
  esp_now_register_send_cb(OnDataSent);       // Register the send callback
  
  // Register peer
  memcpy(peerInfo.peer_addr, broadcastAddress, 6);
  peerInfo.channel = 0;  
  peerInfo.encrypt = false;
  
  // Add peer        
  if (esp_now_add_peer(&peerInfo) != ESP_OK){
    Serial.println("Failed to add peer");
    return;
  }
}
 
void loop() {
  LEDBrightness = analogRead(33);
  LEDBrightness = map (LEDBrightness, 0, 4095, 255, 0);

  LED = !LED;                       // It reverses the sign of the variable

  // Format structured data1
  myData.a = LEDBrightness;
  myData.b = LED;

  // Send message via ESP-NOW
  esp_err_t result = esp_now_send(broadcastAddress, (uint8_t *) &myData, sizeof(myData));
   
  if (result == ESP_OK) {
    Serial.println("Sending confirmed");
  }
  else {
    Serial.println("Sending error");
  }
  delay(100);
}
