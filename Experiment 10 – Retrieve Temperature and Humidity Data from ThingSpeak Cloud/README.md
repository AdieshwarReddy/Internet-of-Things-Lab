# Experiment 10: Retrieve Sensor Data from ThingSpeak Cloud

## Aim

To write a program using ESP8266 NodeMCU
to retrieve temperature and humidity
readings from the ThingSpeak cloud
platform and display them on Serial Monitor.

## Hardware Requirements

- ESP8266 NodeMCU
- USB Data Cable
- Computer
- Wi-Fi Network

## Software Requirements

- Arduino IDE
- ESP8266 Board Package
- ESP8266WiFi Library
- ThingSpeak Library by MathWorks
- ThingSpeak Account
- ThingSpeak Channel containing sensor data

## Theory

### Internet of Things

The Internet of Things is a network
of physical devices capable of collecting,
exchanging and processing data through
communication networks.

IoT systems allow remote monitoring,
automation and control of connected devices.

### ESP8266

ESP8266 is a low-cost microcontroller
with integrated Wi-Fi connectivity.

It enables embedded devices to communicate
with Internet-based services and IoT
cloud platforms.

### ThingSpeak

ThingSpeak is an IoT analytics platform
developed by MathWorks.

It provides facilities for collecting,
storing, retrieving, visualizing and
analyzing sensor data.

### Cloud Data Retrieval

Cloud data retrieval is the process
of accessing information stored on
remote servers through a network.

ESP8266 connects to ThingSpeak using
Wi-Fi and retrieves previously uploaded
temperature and humidity readings.

## ThingSpeak Channel Configuration

| Field | Sensor Parameter |
|-------|------------------|
| Field 1 | Temperature |
| Field 2 | Relative Humidity |

The channel created in Experiment 9
can be reused for this experiment.

## API

API stands for Application Programming
Interface.

An API allows software applications
and electronic devices to communicate
with each other.

ThingSpeak provides APIs for uploading
and retrieving channel data.

## Channel ID

A Channel ID is a unique numerical
identifier assigned to a ThingSpeak
channel.

It identifies the channel from which
data must be retrieved.

## Read API Key

The Read API Key is used to authorize
access to data stored in a private
ThingSpeak channel.

Public channels can generally be read
without a Read API Key.

## Write API Key

The Write API Key is used to authorize
uploading data to a ThingSpeak channel.

It is not required for normal data
retrieval operations.

## Difference Between Data Upload and Retrieval

| Data Upload | Data Retrieval |
|-------------|----------------|
| Sends data to cloud | Receives data from cloud |
| Uses Write API Key | Uses Read API Key for private channels |
| Stores sensor readings | Accesses stored sensor readings |
| Uses writeFields() | Uses readMultipleFields() |
| Requires sensor for live measurements | Does not require a local sensor |

## Working Principle

1. ESP8266 connects to a Wi-Fi network.
2. ThingSpeak communication is initialized.
3. ESP8266 sends a request to ThingSpeak.
4. The Channel ID identifies the channel.
5. The Read API Key authorizes access.
6. ThingSpeak returns the latest channel data.
7. ESP8266 extracts temperature from Field 1.
8. ESP8266 extracts humidity from Field 2.
9. Retrieved values are displayed on
   Serial Monitor.
10. The process repeats periodically.

## Hardware Configuration

No external sensor is required for
this experiment.

The temperature and humidity values
are retrieved directly from the
ThingSpeak cloud.

Connect ESP8266 NodeMCU to the computer
using a USB data cable.

## ThingSpeak Configuration

1. Visit https://thingspeak.com/.
2. Sign in to the ThingSpeak account.
3. Open My Channels.
4. Select the channel created in
   Experiment 9.
5. Verify that temperature data is
   available in Field 1.
6. Verify that humidity data is
   available in Field 2.
7. Note the Channel ID.
8. Open the API Keys section.
9. Copy the Read API Key.
10. Enter the credentials in the program.

## Library Installation

1. Open Arduino IDE.
2. Open Boards Manager.
3. Install the ESP8266 board package.
4. Open Library Manager.
5. Search for ThingSpeak.
6. Install ThingSpeak by MathWorks.

## Important Functions

| Function | Description |
|----------|-------------|
| WiFi.begin() | Initiates Wi-Fi connection |
| WiFi.status() | Checks Wi-Fi connection status |
| WiFi.localIP() | Returns local IP address |
| ThingSpeak.begin() | Initializes ThingSpeak communication |
| ThingSpeak.readMultipleFields() | Retrieves multiple fields |
| ThingSpeak.getFieldAsFloat() | Extracts a field as a floating-point value |
| ThingSpeak.getFieldAsString() | Extracts a field as a string |
| Serial.print() | Displays information |
| delay() | Introduces a time delay |

## Algorithm

1. Start the program.
2. Include ESP8266WiFi and ThingSpeak
   libraries.
3. Define Wi-Fi credentials.
4. Define ThingSpeak Channel ID.
5. Define the Read API Key.
6. Initialize serial communication.
7. Connect ESP8266 to Wi-Fi.
8. Initialize ThingSpeak communication.
9. Request the latest channel fields.
10. Check the response status.
11. If the response is successful:
    - Retrieve temperature from Field 1.
    - Retrieve humidity from Field 2.
    - Display both values on Serial Monitor.
12. Otherwise, display an error message.
13. Wait for 20 seconds.
14. Repeat continuously.

## Procedure

1. Connect ESP8266 NodeMCU to the computer.
2. Open Arduino IDE.
3. Install the required board package
   and libraries.
4. Open the existing ThingSpeak channel.
5. Verify that sensor readings are available.
6. Obtain the Channel ID and Read API Key.
7. Enter the Arduino program.
8. Enter Wi-Fi and ThingSpeak credentials.
9. Select NodeMCU 1.0 (ESP-12E Module).
10. Select the appropriate serial port.
11. Verify and compile the program.
12. Upload the program to NodeMCU.
13. Open Serial Monitor at 115200 baud.
14. Observe the Wi-Fi connection status.
15. Observe retrieved temperature and
    humidity readings.
16. Compare the readings with the latest
    values available on ThingSpeak.

## Applications

- Remote weather monitoring
- Smart home automation
- Smart agriculture
- Environmental monitoring
- Industrial monitoring
- Greenhouse monitoring
- Cloud-based sensor monitoring
- IoT dashboard development
- Remote decision-making systems

## Advantages

- Enables remote access to sensor data.
- Does not require a local sensor.
- Provides access to stored information.
- Supports cloud-based monitoring.
- Easy integration with IoT devices.
- Allows multiple devices to access data.

## Disadvantages

- Requires Internet connectivity.
- Depends on cloud service availability.
- Network failures can interrupt retrieval.
- Retrieved values may be outdated.
- Private channels require authorization.
- API credentials must be protected.

## Precautions

- Verify Wi-Fi credentials.
- Use a compatible 2.4 GHz Wi-Fi network.
- Verify the ThingSpeak Channel ID.
- Use the correct Read API Key.
- Ensure the channel contains sensor data.
- Verify the correct field numbers.
- Maintain a suitable retrieval interval.
- Never publish private API keys or
  Wi-Fi passwords on GitHub.
- Select the correct board and serial port.

## Result

The ThingSpeak data retrieval program
was implemented using ESP8266 NodeMCU.

The program demonstrates retrieval of
temperature and humidity readings from
the ThingSpeak cloud platform and
displays them on Serial Monitor.
