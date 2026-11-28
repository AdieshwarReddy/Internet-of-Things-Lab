# Experiment 9: ThingSpeak Data Upload Output

## Hardware Configuration

| Parameter | Configuration |
|-----------|---------------|
| Microcontroller | ESP8266 NodeMCU |
| Sensor | DHT11 |
| Sensor Data Pin | D2 (GPIO4) |
| Supply Voltage | 3.3V |
| Cloud Platform | ThingSpeak |
| Network | Wi-Fi |
| Baud Rate | 115200 |
| Upload Interval | 20 seconds |
| Field 1 | Temperature |
| Field 2 | Humidity |

## Expected Serial Monitor Output

    IoT Lab - Experiment 9
    ThingSpeak Data Upload
    -------------------------
    Connecting to Wi-Fi.....
    Wi-Fi Connected!
    IP Address: 192.168.1.105
    Temperature: 28.0 C
    Humidity: 65.0 %
    Data uploaded successfully!
    -------------------------
    Temperature: 29.0 C
    Humidity: 64.0 %
    Data uploaded successfully!
    -------------------------
    Temperature: 30.0 C
    Humidity: 62.0 %
    Data uploaded successfully!
    -------------------------

## Sample ThingSpeak Channel Data

| Entry | Elapsed Time | Field 1 (C) | Field 2 (%) |
|-------|--------------|-------------|-------------|
| 1 | 00:00 | 28.0 | 65.0 |
| 2 | 00:20 | 29.0 | 64.0 |
| 3 | 00:40 | 30.0 | 62.0 |
| 4 | 01:00 | 31.0 | 60.0 |
| 5 | 01:20 | 32.0 | 58.0 |

The values and times are illustrative.
Actual readings and upload times may vary.

## Test Case 1: Successful Wi-Fi Connection

### Condition

Correct Wi-Fi credentials are provided.

### Expected Output

    Connecting to Wi-Fi.....
    Wi-Fi Connected!
    IP Address: 192.168.1.105

## Test Case 2: Successful Data Upload

### Sample Input

Temperature: 28 degree Celsius

Humidity: 65%

### Expected Output

    Temperature: 28.0 C
    Humidity: 65.0 %
    Data uploaded successfully!

### Expected Cloud Data

Field 1: 28.0

Field 2: 65.0

## Test Case 3: Invalid Sensor Reading

### Condition

DHT11 sensor communication fails.

### Expected Output

    Failed to read DHT11!

Invalid sensor data is not uploaded.

## Test Case 4: Invalid API Key

### Condition

An incorrect Write API Key is provided.

### Expected Output

    Upload failed. Response code: 401

The exact response code may vary
depending on the server response.

## Test Case 5: Wi-Fi Disconnection

### Condition

The Wi-Fi network becomes unavailable.

### Expected Behavior

- ESP8266 detects the disconnected state.
- ESP8266 attempts to reconnect.
- Uploading resumes after reconnection.

## Test Case 6: Successful Periodic Upload

### Condition

Wi-Fi and ThingSpeak are available.

### Expected Behavior

- Sensor readings are collected.
- Temperature and humidity are uploaded.
- ThingSpeak stores both field values.
- Graphs display the new readings.
- The next upload occurs after the
  configured 20-second delay.

## Response Codes

| Code | Meaning |
|------|---------|
| 200 | Successful operation |
| 400 | Bad request |
| 401 | Unauthorized |
| 404 | Resource not found |
| -301 | Connection failure |
| -304 | Response timeout |

Response codes may originate from
ThingSpeak or its Arduino library.

## Expected Observations

- ESP8266 connects to a Wi-Fi network.
- DHT11 measures temperature and humidity.
- Temperature is uploaded to Field 1.
- Humidity is uploaded to Field 2.
- ThingSpeak stores the uploaded values.
- Cloud graphs display sensor readings.
- Data is uploaded periodically.
- Invalid readings are not uploaded.
- Wi-Fi reconnection is attempted
  when the network is disconnected.

## Troubleshooting

| Problem | Possible Solution |
|---------|-------------------|
| Wi-Fi not connecting | Verify SSID and password |
| Network not detected | Use a compatible 2.4 GHz network |
| Sensor reading error | Check DHT11 wiring |
| Upload failed | Verify Channel ID and API Key |
| Graph not updating | Check upload status and interval |
| ThingSpeak.h not found | Install ThingSpeak library |
| ESP8266WiFi.h not found | Install ESP8266 board package |
| Unreadable serial output | Set baud rate to 115200 |
| Upload to board failed | Verify board and COM port |

## Result

The ThingSpeak data upload program
was implemented using ESP8266 and DHT11.

The expected output demonstrates
periodic uploading of temperature
and humidity readings to an IoT
cloud platform.

## Verification Status

The documented sensor readings,
IP address, cloud data and response
messages are illustrative expected
outputs.

Actual hardware, Wi-Fi and ThingSpeak
verification are required during
laboratory execution.


Execution procedure
1. Open Arduino IDE.
2. Navigate to File → Preferences.
3. Add the following ESP8266 Boards Manager URL:
https://arduino.esp8266.com/stable/package_esp8266com_index.json


4. Install the ESP8266 board package from Boards Manager.
5. Install ThingSpeak, DHT sensor library and Adafruit Unified Sensor.
6. Connect DHT11 to ESP8266 NodeMCU.
7. Create a ThingSpeak channel with two fields.
8. Copy the Channel ID and Write API Key.
9. Enter your credentials in the local Arduino program.
10. Save ThingSpeak_Upload.ino inside a local folder named ThingSpeak_Upload.
11. Select Tools → Board → NodeMCU 1.0 (ESP-12E Module).
12. Select the appropriate COM port.
13. Verify and upload the program.
14. Open Serial Monitor at 115200 baud.
15. Open the ThingSpeak channel and observe the graphs.
