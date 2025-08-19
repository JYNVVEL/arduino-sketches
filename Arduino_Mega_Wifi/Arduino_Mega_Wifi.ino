// #include <WiFiEsp.h>

// // Replace these with your network credentials
// char ssid[] = "CAZA Alabang 1";        
// char pass[] = "bukobert1";    

// // Create a WiFiEspClient object
// WiFiEspClient client;

// void setup() {
//   // Start the debug serial communication
//   Serial.begin(9600);
//   // Initialize the serial port used by the onboard ESP8266 (adjust the port if needed)
//   Serial1.begin(115200);
  
//   // Initialize the WiFi module on the chosen serial port
//   WiFi.init(&Serial1);
  
//   // Check for the presence of the ESP8266
//   if (WiFi.status() == WL_NO_SHIELD) {
//     Serial.println("ESP8266 not detected. Check your board configuration.");
//     while (true);
//   }
  
//   // Attempt to connect to WiFi
//   Serial.print("Connecting to ");
//   Serial.println(ssid);
//   while (WiFi.begin(ssid, pass) != WL_CONNECTED) {
//     Serial.print(".");
//     delay(5000);
//   }
  
//   Serial.println("\nConnected to WiFi!");
// }

// void loop() {
//   // Here you can add code to interact with the Internet,
//   // for example, sending HTTP requests using client.connect() etc.
// }


#include <ESP8266WiFi.h>

int networks;


void setup() {
  Serial.begin(115200);
  WiFi.mode(WIFI_STA);
  WiFi.disconnect();
  delay(100);

  Serial.println("Scanning for WiFi Networks...");

}

void loop() {
  networks = WiFi.scanNetworks();
  for (int a = 0; a < networks; a++){
    Serial.println(WiFi.SSID(a));

  }
  delay(5000);
}
