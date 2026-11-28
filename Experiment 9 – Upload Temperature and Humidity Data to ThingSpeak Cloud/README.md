# Experiment 9: Upload Sensor Data to ThingSpeak Cloud

## Aim

To interface a DHT11 sensor with ESP8266
NodeMCU and write a program to upload
temperature and humidity readings to
the ThingSpeak cloud platform.

## Hardware Requirements

- ESP8266 NodeMCU
- DHT11 Sensor Module
- Breadboard
- Jumper Wires
- USB Data Cable
- Wi-Fi Network

## Software Requirements

- Arduino IDE
- ESP8266 Board Package
- ESP8266WiFi Library
- ThingSpeak Library by MathWorks
- DHT Sensor Library by Adafruit
- Adafruit Unified Sensor Library
- ThingSpeak Account

## Theory

### Internet of Things

The Internet of Things (IoT) refers to
a network of physical devices capable
of collecting, exchanging and processing
data through communication networks.

IoT devices commonly use sensors,
microcontrollers, communication modules
and cloud platforms.

### ESP8266

ESP8266 is a low-cost microcontroller
with integrated Wi-Fi connectivity.

It allows embedded devices to connect
to wireless networks and communicate
with Internet-based services.

### NodeMCU

NodeMCU is a development board commonly
based on the ESP8266 Wi-Fi microcontroller.

It provides GPIO pins, USB programming
support and Wi-Fi connectivity.

## ESP8266 Specifications

| Parameter | Specification |
|-----------|---------------|
| Processor | Tensilica L106 |
| Architecture | 32-bit |
| Clock Frequency | 80/160 MHz |
| GPIO Logic Voltage | 3.3V |
| Wi-Fi Standard | IEEE 802.11 b/g/n |
| Wi-Fi Frequency | 2.4 GHz |
| Communication | UART, SPI, I2C |
| Programming | Embedded C/C++ |

## ThingSpeak

ThingSpeak is an IoT analytics platform
developed by MathWorks.

It allows users to collect, store,
visualize and analyze sensor data
through Internet-connected devices.

ThingSpeak provides channels, fields,
API keys and graphical visualization
of uploaded sensor readings.

## ThingSpeak Channel

A channel is a storage space used
to collect and organize IoT data.

A ThingSpeak channel supports up to
eight data fields.

Each field can store a particular
sensor parameter.

## ThingSpeak Fields

| Field | Sensor Parameter |
|-------|------------------|
| Field 1 | Temperature |
| Field 2 | Humidity |

## API

API stands for Application Programming
Interface.

An API allows different software
applications and devices to communicate
with one another.

ThingSpeak provides APIs for uploading
and retrieving channel data.

## API Keys

### Write API Key

The Write API Key authorizes a device
to upload data to a ThingSpeak channel.

### Read API Key

The Read API Key authorizes access
to data stored in a private channel.

### Channel ID

A Channel ID is a unique numerical
identifier assigned to a ThingSpeak
channel.

## DHT11 Sensor

DHT11 is a digital sensor used to
measure temperature and relative humidity.

ESP8266 reads the sensor values and
uploads them to ThingSpeak using Wi-Fi.

## Working Principle

1. DHT11 measures temperature and humidity.
2. ESP8266 reads the sensor values.
3. ESP8266 connects to a Wi-Fi network.
4. The readings are assigned to
   ThingSpeak channel fields.
5. The Write API Key authorizes uploading.
6. ThingSpeak receives and stores the data.
7. The channel displays the readings
   using graphs and visualizations.
8. The process repeats periodically.

## Pin Configuration

| DHT11 Pin | ESP8266 NodeMCU Pin |
|-----------|---------------------|
| VCC | 3.3V |
| DATA | D2 (GPIO4) |
| GND | GND |

Use a DHT11 module compatible with
3.3V operation.

For a bare DHT11 sensor, connect a
suitable pull-up resistor between
DATA and 3.3V.

## ThingSpeak Channel Creation

1. Visit https://thingspeak.com/.
2. Create or sign in to an account.
3. Open My Channels.
4. Select New Channel.
5. Enter the channel name.
6. Enable Field 1 and name it Temperature.
7. Enable Field 2 and name it Humidity.
8. Save the channel.
9. Note the Channel ID.
10. Open the API Keys section.
11. Copy the Write API Key.
12. Enter the credentials in the program.

## Library Installation

1. Open Arduino IDE.
2. Open Library Manager.
3. Search for ThingSpeak.
4. Install ThingSpeak by MathWorks.
5. Install DHT sensor library by Adafruit.
6. Install Adafruit Unified Sensor.
7. Install the ESP8266 board package
   using Boards Manager.

## Important Functions

| Function | Description |
|----------|-------------|
| WiFi.begin() | Connects ESP8266 to Wi-Fi |
| WiFi.status() | Checks Wi-Fi connection status |
| WiFi.localIP() | Returns assigned IP address |
| ThingSpeak.begin() | Initializes ThingSpeak |
| ThingSpeak.setField() | Assigns data to a channel field |
| ThingSpeak.writeFields() | Uploads multiple channel fields |
| dht.begin() | Initializes DHT11 |
| dht.readTemperature() | Reads temperature |
| dht.readHumidity() | Reads humidity |
| isnan() | Detects invalid sensor readings |

## Algorithm

1. Start the program.
2. Include the required libraries.
3. Define Wi-Fi credentials.
4. Define ThingSpeak Channel ID.
5. Define the Write API Key.
6. Define the DHT11 sensor pin.
7. Initialize serial communication.
8. Initialize the DHT11 sensor.
9. Connect ESP8266 to Wi-Fi.
10. Initialize ThingSpeak.
11. Read temperature and humidity.
12. Check whether readings are valid.
13. Assign temperature to Field 1.
14. Assign humidity to Field 2.
15. Upload both fields to ThingSpeak.
16. Check the upload response code.
17. Display success or failure message.
18. Wait for 20 seconds.
19. Repeat continuously.

## Procedure

1. Connect DHT11 to ESP8266 NodeMCU.
2. Connect NodeMCU to the computer.
3. Open Arduino IDE.
4. Install the required libraries.
5. Create a ThingSpeak channel.
6. Obtain the Channel ID and Write API Key.
7. Enter Wi-Fi and ThingSpeak credentials.
8. Select NodeMCU 1.0 (ESP-12E Module).
9. Select the appropriate serial port.
10. Verify and compile the program.
11. Upload the program to NodeMCU.
12. Open Serial Monitor at 115200 baud.
13. Observe the Wi-Fi connection status.
14. Observe the data upload status.
15. Open the ThingSpeak channel.
16. Observe temperature and humidity graphs.

## Applications

- IoT-based weather stations
- Smart agriculture
- Greenhouse monitoring
- Smart home automation
- Environmental monitoring
- Industrial monitoring
- Remote sensor monitoring
- Cloud-based data analytics

## Advantages

- Remote monitoring of sensor data.
- Real-time data visualization.
- Cloud-based data storage.
- Easy integration with ESP8266.
- Supports multiple sensor parameters.
- Enables historical data analysis.

## Disadvantages

- Requires Internet connectivity.
- Depends on cloud service availability.
- Upload frequency may be limited.
- API credentials must be protected.
- Network failures can interrupt uploads.

## Precautions

- Use 3.3V-compatible sensor connections.
- Verify Wi-Fi credentials.
- Verify the ThingSpeak Channel ID.
- Use the correct Write API Key.
- Maintain a suitable upload interval.
- Avoid exposing API keys publicly.
- Never commit actual Wi-Fi passwords
  or private API keys to GitHub.
- Disconnect power before changing wiring.
- Avoid short circuits.

## Result

The temperature and humidity data upload
program was implemented using ESP8266,
DHT11 and ThingSpeak.

The program demonstrates cloud-based
storage and visualization of environmental
sensor readings through Wi-Fi communication.
