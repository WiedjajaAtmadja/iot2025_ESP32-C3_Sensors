#include <Arduino.h>
#include "DHTesp.h"

DHTesp dht;

void setup() {
  Serial.begin(115200);
  dht.setup(2, DHTesp::DHT22);
}

void loop() {
    delay(dht.getMinimumSamplingPeriod());
    float temperature = dht.getTemperature();
    float humidity = dht.getHumidity();
    if (dht.getStatus() == DHTesp::ERROR_NONE) {
        Serial.printf("Temperature: %.2f °C, Humidity: %.2f %%\r\n", 
            temperature, humidity);
    } else {
        Serial.print("Error reading DHT sensor: ");
        Serial.println(dht.getStatusString());
    }
 }
