# Experiment 7: Sending Sensor Data Using Bluetooth

## Aim

To interface a Bluetooth module and DHT11
sensor with Arduino UNO and write a
program to send temperature and humidity
readings to a smartphone using Bluetooth.

## Hardware Requirements

- Arduino UNO
- HC-05 Bluetooth Module
- DHT11 Sensor Module
- Android Smartphone
- 1K-ohm Resistor
- 2K-ohm Resistor
- Breadboard
- Jumper Wires
- USB Data Cable

## Software Requirements

- Arduino IDE
- Arduino AVR Boards Package
- SoftwareSerial Library
- DHT Sensor Library by Adafruit
- Adafruit Unified Sensor Library
- Bluetooth Serial Terminal Application

## Theory

### Bluetooth

Bluetooth is a short-range wireless
communication technology used to exchange
data between electronic devices.

It operates in the 2.4 GHz ISM band.

Bluetooth enables communication between
microcontrollers, smartphones, computers
and other compatible electronic devices.

### HC-05 Bluetooth Module

HC-05 is a Bluetooth Classic module
commonly used for wireless serial
communication with microcontrollers.

It supports the Serial Port Profile (SPP).

It communicates with Arduino using
UART serial communication.

The HC-05 module supports master and
slave operating modes.

## HC-05 Specifications

| Parameter | Specification |
|-----------|---------------|
| Bluetooth Type | Bluetooth Classic |
| Frequency | 2.4 GHz |
| Communication | UART |
| Profile | SPP |
| Typical Data Baud Rate | 9600 |
| Typical Range | Approximately 10 meters |
| Logic Voltage | 3.3V |
| Operating Modes | Master and Slave |

The supply voltage depends on the
specific HC-05 breakout board.

## HC-05 Pin Description

| Pin | Description |
|-----|-------------|
| VCC | Power Supply |
| GND | Ground |
| TXD | Transmit Data |
| RXD | Receive Data |
| KEY/EN | Mode Control |
| STATE | Connection Status |

## UART Communication

UART stands for Universal Asynchronous
Receiver Transmitter.

It enables serial communication between
electronic devices using transmit and
receive signal lines.

- TX: Transmit data
- RX: Receive data

The transmitting pin of one device is
connected to the receiving pin of
another device.

## SoftwareSerial Library

The SoftwareSerial library allows
Arduino to perform serial communication
using additional digital pins.

This enables Arduino to communicate
with the HC-05 module while retaining
its hardware serial port for debugging.

## DHT11 Sensor

DHT11 is a digital sensor used to
measure temperature and relative humidity.

Arduino reads the sensor values using
the DHT sensor library.

The measured values are transmitted
to a smartphone through the HC-05
Bluetooth module.

## Working Principle

1. DHT11 measures temperature and humidity.
2. Arduino reads and processes the data.
3. Arduino sends the readings to HC-05.
4. HC-05 transmits the data wirelessly.
5. The smartphone receives the data.
6. A Bluetooth terminal application
   displays the received readings.

## HC-05 Pin Configuration

| HC-05 Pin | Arduino Connection |
|-----------|--------------------|
| VCC | 5V for compatible breakout |
| GND | GND |
| TXD | Digital Pin 10 |
| RXD | Digital Pin 11 through voltage divider |
| KEY/EN | Not Connected |
| STATE | Not Connected |

## DHT11 Pin Configuration

| DHT11 Pin | Arduino Connection |
|-----------|--------------------|
| VCC | 5V |
| DATA | Digital Pin 2 |
| GND | GND |

## Voltage Divider

Arduino UNO operates with 5V logic.

The HC-05 RXD input generally uses
3.3V logic.

A voltage divider is used to reduce
the Arduino transmit signal voltage.

Connections:

- Arduino D11 to 1K-ohm resistor.
- Other end of 1K resistor to HC-05 RXD.
- Connect a 2K-ohm resistor between
  the RXD junction and GND.

Output Voltage:

Vout = Vin * R2 / (R1 + R2)

Vout = 5 * 2000 / (1000 + 2000)

Vout = Approximately 3.33V

## Important Functions

| Function | Description |
|----------|-------------|
| SoftwareSerial() | Creates software serial interface |
| bluetooth.begin() | Initializes Bluetooth serial communication |
| bluetooth.print() | Sends data through Bluetooth |
| bluetooth.println() | Sends data followed by a new line |
| dht.begin() | Initializes DHT11 sensor |
| dht.readTemperature() | Reads temperature |
| dht.readHumidity() | Reads humidity |
| isnan() | Detects invalid sensor readings |

## Algorithm

1. Start the program.
2. Include SoftwareSerial and DHT libraries.
3. Define Bluetooth communication pins.
4. Define the DHT11 sensor pin.
5. Initialize hardware serial communication.
6. Initialize Bluetooth serial communication.
7. Initialize the DHT11 sensor.
8. Wait for two seconds.
9. Read temperature and humidity.
10. Check whether readings are valid.
11. If invalid, transmit an error message.
12. Otherwise, transmit temperature
    and humidity through Bluetooth.
13. Display the same data on Serial Monitor.
14. Repeat continuously.

## Procedure

1. Connect the HC-05 module to Arduino.
2. Connect the voltage divider to HC-05 RXD.
3. Connect the DHT11 sensor to Arduino.
4. Connect Arduino to the computer.
5. Open Arduino IDE.
6. Install the required libraries.
7. Enter the Arduino program.
8. Select Arduino UNO as the board.
9. Select the appropriate serial port.
10. Verify and compile the program.
11. Upload the program to Arduino.
12. Enable Bluetooth on an Android phone.
13. Search for the HC-05 module.
14. Pair with the Bluetooth module.
15. Enter the pairing PIN if requested.
16. Open a Bluetooth serial terminal app.
17. Connect to the paired HC-05 device.
18. Observe temperature and humidity data.

Common default pairing PINs are 1234
and 0000, depending on module configuration.

## Applications

- Wireless environmental monitoring
- Smart home automation
- Smart agriculture
- Wireless weather stations
- Industrial sensor monitoring
- Greenhouse monitoring
- Portable monitoring systems
- Short-range IoT communication

## Advantages

- Wireless data transmission.
- Simple smartphone connectivity.
- Low-cost implementation.
- No Internet connection required.
- Easy microcontroller interfacing.
- Suitable for short-range monitoring.

## Disadvantages

- Limited communication range.
- Lower data transfer speed than Wi-Fi.
- Requires Bluetooth pairing.
- Signal interference may occur.
- HC-05 SPP is generally incompatible
  with ordinary iPhone serial terminal apps.

## Precautions

- Verify the HC-05 supply voltage.
- Use a voltage divider for HC-05 RXD.
- Connect TX to RX and RX to TX.
- Connect all components to common ground.
- Verify the Bluetooth baud rate.
- Maintain a suitable sensor reading interval.
- Disconnect power before changing wiring.
- Avoid short circuits.

## Result

The HC-05 Bluetooth module and DHT11
sensor interfacing program was implemented
using Arduino UNO.

The program demonstrates wireless
transmission of temperature and humidity
readings to a compatible smartphone.
