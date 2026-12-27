#include <WiFi.h>
#include <PubSubClient.h>

const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";
const char* broker = "broker.hivemq.com";

WiFiClient espClient;
PubSubClient mqtt(espClient);

int buffer[10];
int count = 0;

void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid, password);
  mqtt.setServer(broker, 1883);
}

void loop() {
  // Sample sensor reading
  int reading = analogRead(34);

  if (count < 10) {
    buffer[count++] = reading;
  }

  // Reconnect WiFi
  if (WiFi.status() != WL_CONNECTED) {
    WiFi.reconnect();
  } else {
    // Reconnect MQTT
    if (!mqtt.connected()) {
      mqtt.connect("Task03_ESP32");
    }

    // Send buffered readings
    if (mqtt.connected()) {
      while (count > 0) {
        String value = String(buffer[0]);

        if (!mqtt.publish("task03/sensor", value.c_str())) {
          break;
        }

        for (int i = 1; i < count; i++) {
          buffer[i - 1] = buffer[i];
        }
        count--;
      }
      mqtt.loop();
    }
  }

  delay(5000);
}
