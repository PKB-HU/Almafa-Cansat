#include <WiFi.h>

const char* ssid = "PKZ-Fi";
const char* password = "38W67Z4C69y7KusF35fuPk4X";
const char* device_information = "Simple Wi-Fi comms.";


WiFiServer server(6274); 

void setup(){
    Serial.begin(115200);
    delay(1000);

    WiFi.mode(WIFI_STA);
    WiFi.begin(ssid, password);
    Serial.println("\nConnecting");

    while(WiFi.status() != WL_CONNECTED){
        Serial.print(".");
        delay(100);
    }

    Serial.println("\nConnected to the WiFi network");
    Serial.print("IP: ");
    Serial.println(WiFi.localIP());

    server.begin();
    Serial.println("TCP server started.");
}

void loop() {
  WiFiClient client = server.available();

  if (client) {
    Serial.println("Client connected.");
    client.print(device_information);
    Serial.println("Sent device information.");
    while (client.connected()) {
      if (client.available()) {
        String received = client.readStringUntil('\n'); // Read until newline
        Serial.print("Received: ");
        Serial.println(received);

        client.print("Success");
      }
    }
    client.stop();
    Serial.println("Client disconnected.");
  }
}


