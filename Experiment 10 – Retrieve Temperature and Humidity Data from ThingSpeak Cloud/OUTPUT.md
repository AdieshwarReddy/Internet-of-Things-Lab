# Experiment 10: ThingSpeak Data Retrieval Output

## Hardware Configuration

| Parameter | Configuration |
|-----------|---------------|
| Microcontroller | ESP8266 NodeMCU |
| Cloud Platform | ThingSpeak |
| Network | Wi-Fi |
| Baud Rate | 115200 |
| Retrieval Interval | 20 seconds |
| Field 1 | Temperature |
| Field 2 | Humidity |
| Authentication | Read API Key |

## Expected Serial Monitor Output

    IoT Lab - Experiment 10
    ThingSpeak Data Retrieval
    -------------------------
    Connecting to Wi-Fi.....
    Wi-Fi Connected!
    IP Address: 192.168.1.105
    Retrieving data from ThingSpeak...
    Data retrieved successfully!
    Temperature: 28.0 C
    Humidity: 65.0 %
    -------------------------
    Retrieving data from ThingSpeak...
    Data retrieved successfully!
    Temperature: 29.0 C
    Humidity: 64.0 %
    -------------------------
    Retrieving data from ThingSpeak...
    Data retrieved successfully!
    Temperature: 30.0 C
    Humidity: 62.0 %
    -------------------------

## Sample Observation Table

| Reading | Temperature (C) | Humidity (%) | Status |
|---------|-----------------|--------------|--------|
| 1 | 28.0 | 65.0 | Successful |
| 2 | 29.0 | 64.0 | Successful |
| 3 | 30.0 | 62.0 | Successful |
| 4 | 31.0 | 60.0 | Successful |
| 5 | 32.0 | 58.0 | Successful |

The values are illustrative.

Actual retrieved values depend on
the data stored in the ThingSpeak channel.

## Test Case 1: Successful Wi-Fi Connection

### Condition

Correct Wi-Fi credentials are provided.

### Expected Output

    Connecting to Wi-Fi.....
    Wi-Fi Connected!
    IP Address: 192.168.1.105

## Test Case 2: Successful Data Retrieval

### Cloud Data

Field 1: 28.0

Field 2: 65.0

### Expected Output

    Retrieving data from ThingSpeak...
    Data retrieved successfully!
    Temperature: 28.0 C
    Humidity: 65.0 %

## Test Case 3: Invalid Read API Key

### Condition

An incorrect Read API Key is provided
for a private channel.

### Example Output

    Retrieving data from ThingSpeak...
    Data retrieval failed. Response code: 401

The exact response code may vary.

## Test Case 4: Invalid Channel ID

### Condition

An incorrect or unavailable Channel ID
is provided.

### Example Output

    Data retrieval failed. Response code: 404

The exact response code may vary.

## Test Case 5: Missing Field Data

### Condition

The retrieved channel entry does not
contain temperature or humidity data.

### Expected Output

    Retrieving data from ThingSpeak...
    Required field data is missing.

## Test Case 6: Wi-Fi Disconnection

### Condition

The Wi-Fi network becomes unavailable.

### Expected Behavior

- ESP8266 detects Wi-Fi disconnection.
- ESP8266 attempts to reconnect.
- Data retrieval resumes after
  successful reconnection.

## Test Case 7: No New Cloud Data

### Condition

No new sensor readings have been
uploaded to the ThingSpeak channel.

### Expected Behavior

- ESP8266 retrieves the latest
  available stored entry.
- The same readings may be displayed
  during successive retrieval operations.

## Response Codes

| Code | Meaning |
|------|---------|
| 200 | Successful operation |
| 400 | Bad request |
| 401 | Unauthorized |
| 404 | Resource not found |
| -301 | Connection failure |
| -304 | Response timeout |

The actual response depends on the
ThingSpeak service and Arduino library.

## Expected Observations

- ESP8266 connects to a Wi-Fi network.
- ThingSpeak returns stored channel data.
- Temperature is retrieved from Field 1.
- Humidity is retrieved from Field 2.
- Retrieved values are displayed on
  Serial Monitor.
- The program periodically requests data.
- A local DHT11 sensor is not required.
- Missing field values are detected.
- Error messages are displayed when
  retrieval fails.
- Stored data can be accessed remotely.

## Troubleshooting

| Problem | Possible Solution |
|---------|-------------------|
| Wi-Fi not connecting | Verify SSID and password |
| Network not detected | Use a compatible 2.4 GHz network |
| Retrieval failed | Verify Channel ID and Read API Key |
| Missing field data | Upload values to both fields |
| Incorrect readings | Verify field numbers |
| Repeated readings | Check for new cloud entries |
| ThingSpeak.h not found | Install ThingSpeak library |
| ESP8266WiFi.h not found | Install ESP8266 board package |
| Unreadable serial output | Set baud rate to 115200 |
| Upload failure | Verify board and serial port |

## Result

The ThingSpeak data retrieval program
was implemented using ESP8266 NodeMCU.

The expected output demonstrates
retrieval and display of temperature
and humidity readings stored on
the ThingSpeak cloud platform.

## Verification Status

The documented readings, IP address
and response messages are illustrative
expected outputs.

Actual hardware, Wi-Fi and ThingSpeak
verification are required during
laboratory execution.


Execution procedure
1. Open Arduino IDE.
2. Install the ESP8266 board package.
3. Install ThingSpeak by MathWorks using Library Manager.
4. Open the ThingSpeak website.
5. Select the channel created in Experiment 9.
6. Ensure Field 1 and Field 2 contain sensor readings.
7. Copy the Channel ID and Read API Key.
8. Enter the credentials in your local program.
9. Save ThingSpeak_Read.ino inside a local folder named ThingSpeak_Read.
10. Connect ESP8266 NodeMCU to the computer.
11. Select Tools → Board → NodeMCU 1.0 (ESP-12E Module).
12. Select the appropriate COM port.
13. Verify and upload the program.
14. Open Serial Monitor at 115200 baud.
15. Compare the retrieved values with the ThingSpeak channel readings.
