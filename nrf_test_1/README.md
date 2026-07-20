ESP32 nRF24L01 Hardware Detection Test

A simple hardware verification project to test communication between an ESP32 and an nRF24L01+ 2.4 GHz wireless transceiver using the RF24 library.

🚀 Features

- Initializes SPI communication on ESP32.
- Detects the connected nRF24L01 module.
- Prints module configuration and register details through the Serial Monitor.
- Displays whether the transceiver is successfully detected.

🛠️ Hardware Used

- ESP32 Development Board
- nRF24L01+ Wireless Transceiver Module
- Jumper Wires
- 3.3V Power Supply

📌 SPI Pin Configuration

ESP32 Pin| nRF24L01 Pin
GPIO 18| SCK
GPIO 19| MISO
GPIO 23| MOSI
GPIO 5| CSN
GPIO 4| CE

📚 Libraries

- SPI
- RF24
- nRF24L01

💻 Output

If the module is connected correctly:

NRF FOUND!

Otherwise:

NRF NOT FOUND!

This project serves as a quick diagnostic tool before developing wireless communication projects with the nRF24L01 and ESP32.# nrf_test_1
