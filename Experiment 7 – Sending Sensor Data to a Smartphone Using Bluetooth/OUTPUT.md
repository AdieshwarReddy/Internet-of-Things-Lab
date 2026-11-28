# Experiment 7: Bluetooth Sensor Data Transmission Output

## Hardware Configuration

| Parameter | Configuration |
|-----------|---------------|
| Microcontroller | Arduino UNO |
| Bluetooth Module | HC-05 |
| Sensor | DHT11 |
| Sensor Data Pin | D2 |
| Arduino Bluetooth RX | D10 |
| Arduino Bluetooth TX | D11 |
| Communication Protocol | UART |
| Bluetooth Profile | SPP |
| Baud Rate | 9600 |
| Reading Interval | 2000 milliseconds |

## Expected Arduino Serial Monitor Output

    IoT Lab - Experiment 7
    Bluetooth Sensor Data Transmission
    -------------------------
    Temperature: 28.0 C
    Humidity: 65.0 %
    -------------------------
    Temperature: 29.0 C
    Humidity: 64.0 %
    -------------------------
    Temperature: 30.0 C
    Humidity: 62.0 %
    -------------------------

## Expected Smartphone Output

    Temperature: 28.0 C
    Humidity: 65.0 %
    -------------------------
    Temperature: 29.0 C
    Humidity: 64.0 %
    -------------------------
    Temperature: 30.0 C
    Humidity: 62.0 %
    -------------------------

The initialization message may not be
received if the smartphone connects
after Arduino has started.

## Sample Observation Table

| Reading | Temperature (C) | Humidity (%) | Transmission |
|---------|-----------------|--------------|--------------|
| 1 | 28.0 | 65.0 | Successful |
| 2 | 29.0 | 64.0 | Successful |
| 3 | 30.0 | 62.0 | Successful |
| 4 | 31.0 | 60.0 | Successful |
| 5 | 32.0 | 58.0 | Successful |

The above values represent illustrative
expected results.

## Test Case 1: Normal Room Conditions

### Sample Input

Temperature: 28 degree Celsius

Humidity: 65%

### Expected Smartphone Output

    Temperature: 28.0 C
    Humidity: 65.0 %

## Test Case 2: Warm Environment

### Sample Input

Temperature: 35 degree Celsius

Humidity: 45%

### Expected Smartphone Output

    Temperature: 35.0 C
    Humidity: 45.0 %

## Test Case 3: High Humidity

### Sample Input

Temperature: 27 degree Celsius

Humidity: 85%

### Expected Smartphone Output

    Temperature: 27.0 C
    Humidity: 85.0 %

## Test Case 4: Sensor Failure

### Expected Serial Monitor Output

    Failed to read DHT11!

### Expected Smartphone Output

    Sensor Reading Error!

## Test Case 5: Bluetooth Disconnected

### Condition

The smartphone is disconnected
from the HC-05 Bluetooth module.

### Expected Output

- Smartphone does not receive new data.
- Arduino continues reading the sensor.
- Arduino Serial Monitor continues
  displaying temperature and humidity.
- Data transmission to the smartphone
  resumes after reconnection.

## Voltage Divider Calculation

Input Voltage = 5V

R1 = 1000 ohms

R2 = 2000 ohms

Vout = Vin * R2 / (R1 + R2)

Vout = 5 * 2000 / 3000

Vout = Approximately 3.33V

## Expected Observations

- DHT11 measures environmental conditions.
- Arduino processes temperature and
  humidity readings.
- HC-05 provides wireless communication.
- The smartphone receives sensor data.
- Readings are updated approximately
  every two seconds.
- UART communication uses TX and RX pins.
- Internet connectivity is not required.
- Invalid readings produce an error message.

## Troubleshooting

| Problem | Possible Solution |
|---------|-------------------|
| HC-05 not detected | Check module power and Bluetooth |
| Pairing failed | Verify the configured pairing PIN |
| No data received | Check TX and RX connections |
| Unreadable characters | Verify Bluetooth baud rate |
| Sensor reading error | Check DHT11 connections |
| DHT.h not found | Install Adafruit DHT library |
| Connection frequently lost | Reduce distance and interference |
| Smartphone incompatible | Use Android with Bluetooth SPP |
| Upload failure | Check Arduino board and port |

## Result

The Bluetooth sensor data transmission
program was implemented using Arduino UNO,
HC-05 and DHT11.

The expected output demonstrates wireless
transmission of temperature and humidity
readings to a compatible smartphone.

## Verification Status

The documented readings and transmission
results are illustrative expected outputs.

Physical hardware and Bluetooth connection
verification are required during laboratory
execution.


Execution procedure
1. Open Arduino IDE.
2. Install DHT sensor library by Adafruit and Adafruit Unified Sensor.
3. Connect HC-05 and DHT11 according to the connection tables.
4. Save Bluetooth_Sensor.ino inside a local folder named Bluetooth_Sensor.
5. Select Arduino UNO and the appropriate COM port.
6. Verify and upload the program.
7. Enable Bluetooth on an Android smartphone.
8. Search for and pair with HC-05.
9. Enter the pairing PIN if requested, commonly 1234 or 0000.
10. Install a compatible Bluetooth serial terminal application.
11. Connect to HC-05 from the application.
12. Observe the temperature and humidity readings.
