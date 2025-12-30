// Import required libraries
#include <WiFi.h>
#include <AsyncTCP.h>
#include <ESPAsyncWebServer.h>

String sliderValue = "0";

const char* PARAM_INPUT = "value";


AsyncWebServer server(80);        // Create AsyncWebServer object on port 80

const char index_html[] PROGMEM = R"===(
<!DOCTYPE html>
<html>
    <head>
        <meta name="viewport" content="width=device-width, initial-scale=1" />
    </head>
    <body>
        <p><span id="textSliderValue">%SLIDERVALUE%</span></p>
        <p><input type="range" onchange="updateSliderPWM(this)" id="pwmSlider" min="0" max="255" value="%SLIDERVALUE%" step="1" class="slider" /></p>
        
        <script>
            function updateSliderPWM(element) {
                var sliderValue = document.getElementById("pwmSlider").value;
                document.getElementById("textSliderValue").innerHTML = sliderValue;
                console.log(sliderValue);
                var xhr = new XMLHttpRequest();
                xhr.open("GET", "/slider?value=" + sliderValue, true);
                xhr.send();
            }
        </script>
    </body>
</html>
)===";

// Replaces placeholder with button section in your web page
String processor(const String& var){
  //Serial.println(var);
  if (var == "SLIDERVALUE"){
    return sliderValue;
  }
  return String();
}

void setup(){
  Serial.begin(115200);               // Initializing serial port
  ledcSetup(0, 5000, 8);              // Settings for LED PWM (PWMChannel any value between 0 and 15, PWMFreq 5kHz, PWMResolution any value between 1 and 16 We’ll use 8-bit resolution, which means you can control the LED brightness using a value from 0 to 255)
  ledcAttachPin(2, 0);                // Attach the channel to the GPI2 to be controlled
  ledcWrite(0, sliderValue.toInt());  // We are using channel 0 to generate the pwm signal and its value is obtained from the html

  
  // Connect to Wi-Fi
  // Replace WIFINAME and PASSWORD shown below with your wifi name and password
  WiFi.begin("WIFINAME", "PASSWORD");
  while (WiFi.status() != WL_CONNECTED) {
    delay(3000);                      //found 3 seconds is the time for the esp to connect to wifi
    Serial.println("Connecting to WiFi..");
  }

  
  Serial.println(WiFi.localIP());     // Print ESP Local IP Address
  server.begin();                     // Start server

  // Route for root / web page
  server.on("/", HTTP_GET, [](AsyncWebServerRequest *request){
    request->send_P(200, "text/html", index_html, processor);
  });
  
  

  // Send a GET request to <ESP_IP>/slider?value=<inputMessage>
  server.on("/slider", HTTP_GET, [] (AsyncWebServerRequest *request) {
    String inputMessage;
    // GET input1 value on <ESP_IP>/slider?value=<inputMessage>
    if (request->hasParam(PARAM_INPUT)) {
      inputMessage = request->getParam(PARAM_INPUT)->value();
      sliderValue = inputMessage;
      ledcWrite(0, sliderValue.toInt());
    }
    else {
      inputMessage = "No message sent";
    }
    Serial.println(inputMessage);
    request->send(200, "text/plain", "OK");
  });
  
  
}
  
void loop() {
  
}
