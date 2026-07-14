#include <SPI.h>
#include <nRF24L01.h>
#include <RF24.h>

#define CE_PIN 4
#define CSN_PIN 5

RF24 radio(CE_PIN, CSN_PIN);

void setup() {
  Serial.begin(115200);

  SPI.begin(18, 19, 23, 5); // SCK, MISO, MOSI, SS

  delay(1000);

  if (radio.begin()) {
    Serial.println("NRF FOUND!");
    radio.printDetails();
  } else {
    Serial.println("NRF NOT FOUND!");
  }
}

void loop() {}