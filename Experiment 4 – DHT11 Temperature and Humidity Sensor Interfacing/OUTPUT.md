# Experiment 4: DHT11 Sensor Output

## Hardware Configuration

| Parameter | Configuration |
|-----------|---------------|
| Microcontroller | Arduino UNO |
| Sensor | DHT11 |
| Data Pin | Digital Pin 2 |
| Supply Voltage | 5V |
| Baud Rate | 9600 |
| Reading Interval | 2000 milliseconds |

## Expected Serial Monitor Output

    IoT Lab - Experiment 4
    DHT11 Sensor Interfacing
    -------------------------
    Temperature: 28.00 C
    Temperature: 82.40 F
    Humidity: 65.00 %
    -------------------------
    Temperature: 29.00 C
    Temperature: 84.20 F
    Humidity: 64.00 %
    -------------------------
    Temperature: 30.00 C
    Temperature: 86.00 F
    Humidity: 62.00 %
    -------------------------

## Sample Observation Table

| Reading | Temperature (C) | Temperature (F) | Humidity (%) |
|---------|-----------------|-----------------|--------------|
| 1 | 28 | 82.4 | 65 |
| 2 | 29 | 84.2 | 64 |
| 3 | 30 | 86.0 | 62 |
| 4 | 31 | 87.8 | 60 |
| 5 | 32 | 89.6 | 58 |

These are illustrative readings.
Actual readings depend on environmental
conditions.

## Temperature Conversion

### Celsius to Fahrenheit

F = (C * 9/5) + 32

For a temperature of 28 degree Celsius:

F = (28 * 9/5) + 32

F = 50.4 + 32

F = 82.4 degree Fahrenheit

### Fahrenheit to Celsius

C = (F - 32) * 5/9

### Celsius to Kelvin

K = C + 273.15

For 28 degree Celsius:

K = 28 + 273.15

K = 301.15 Kelvin

## Test Case 1: Normal Room Conditions

### Sample Input Conditions

Temperature: 28 degree Celsius

Humidity: 65%

### Expected Output

    Temperature: 28.00 C
    Temperature: 82.40 F
    Humidity: 65.00 %

## Test Case 2: Warm Environment

### Sample Input Conditions

Temperature: 35 degree Celsius

Humidity: 45%

### Expected Output

    Temperature: 35.00 C
    Temperature: 95.00 F
    Humidity: 45.00 %

## Test Case 3: High Humidity

### Sample Input Conditions

Temperature: 27 degree Celsius

Humidity: 85%

### Expected Output

    Temperature: 27.00 C
    Temperature: 80.60 F
    Humidity: 85.00 %

## Test Case 4: Sensor Reading Failure

### Condition

Sensor communication fails due to
incorrect wiring or another sensor error.

### Expected Output

    Failed to read from DHT11 sensor!

## Expected Observations

- The DHT11 sensor measures temperature
  and relative humidity.
- Arduino receives digital sensor data.
- Temperature is displayed in Celsius
  and Fahrenheit.
- Humidity is displayed as a percentage.
- Readings are updated approximately
  every two seconds.
- Invalid readings are detected using
  the isnan() function.
- Environmental conditions influence
  the measured values.

## Troubleshooting

| Problem | Possible Solution |
|---------|-------------------|
| DHT.h not found | Install Adafruit DHT library |
| Compilation error | Install Adafruit Unified Sensor |
| Failed sensor reading | Check wiring and sensor type |
| No serial output | Set baud rate to 9600 |
| Incorrect readings | Check sensor placement |
| Sensor not responding | Verify power and data pin |
| Frequent reading errors | Maintain suitable reading interval |

## Result

The DHT11 sensor interfacing program
was implemented using Arduino UNO.

The expected output demonstrates the
measurement and display of temperature
and relative humidity.

## Verification Status

The readings documented above are sample
expected outputs, not actual experimental
measurements.

Physical hardware verification is required
during laboratory execution.
