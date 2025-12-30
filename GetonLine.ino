// Import required libraries
#include <WiFi.h>
#include <ESPAsyncWebServer.h>

AsyncWebServer server(80);        // Create AsyncWebServer object on port 80

char index_html[] PROGMEM = R"(
<!DOCTYPE html>
<title>RDG Course</title>
<html>
<head>
</head>
<body>

<h1>This is RDG WebSite</h1>
<p>Hello world.</p>

</body>
</html>
)";


void setup(){
  Serial.begin(115200);                           // Initializing serial port
  
  // Connect to Wi-Fi
  WiFi.begin("WIFINAME", "PASSWORD");        // Replace WIFINAME and PASSWORD shown below with your wifi name and password
  while (WiFi.status() != WL_CONNECTED) {
    delay(1000);                                  
    Serial.println("Connecting to WiFi..");
  }

  Serial.println(WiFi.localIP());     // Print ESP Local IP Address on Serial Monitor
  server.begin();                     // Start server

    //Sends large webpage from PROGMEM
  server.on("/", HTTP_GET, [](AsyncWebServerRequest *request){
  request->send_P(200, "text/html", index_html);
 });
  
}


//Because this is an asynchronous web server, we don’t need to write anything in the loop function
void loop() {
  
}
