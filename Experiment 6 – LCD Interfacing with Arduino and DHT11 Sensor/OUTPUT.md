# Experiment 6: LCD and DHT11 Interfacing Output

## Hardware Configuration

| Parameter | Configuration |
|-----------|---------------|
| Microcontroller | Arduino UNO |
| Display | 16x2 LCD |
| Sensor | DHT11 |
| Sensor Data Pin | D7 |
| LCD Mode | 4-bit Mode |
| LCD Rows | 2 |
| LCD Columns | 16 |
| Baud Rate | 9600 |
| Reading Interval | 2000 milliseconds |

## Initial LCD Output

    +----------------+
    |IoT Lab - Exp 6 |
    |LCD with DHT11  |
    +----------------+

## Sample LCD Output 1

    +----------------+
    |Temp: 28.0 C    |
    |Humidity: 65.0% |
    +----------------+

## Sample LCD Output 2

    +----------------+
    |Temp: 29.0 C    |
    |Humidity: 64.0% |
    +----------------+

## Sample LCD Output 3

    +----------------+
    |Temp: 30.0 C    |
    |Humidity: 62.0% |
    +----------------+

The actual LCD program displays a degree
symbol before C.

## Expected Serial Monitor Output

    IoT Lab - Experiment 6
    LCD and DHT11 Interfacing
    Temperature: 28.0 C
    Humidity: 65.0 %
    -------------------------
    Temperature: 29.0 C
    Humidity: 64.0 %
    -------------------------
    Temperature: 30.0 C
    Humidity: 62.0 %
    -------------------------

## Sample Observation Table

| Reading | Temperature (C) | Humidity (%) |
|---------|-----------------|--------------|
| 1 | 28.0 | 65.0 |
| 2 | 29.0 | 64.0 |
| 3 | 30.0 | 62.0 |
| 4 | 31.0 | 60.0 |
| 5 | 32.0 | 58.0 |

These are illustrative readings.

Actual readings depend on environmental
conditions.

## Test Case 1: Normal Room Conditions

### Input

Temperature: 28 degree Celsius

Humidity: 65%

### Expected LCD Output

    Temp: 28.0 C
    Humidity: 65.0%

## Test Case 2: Warm Environment

### Input

Temperature: 35 degree Celsius

Humidity: 45%

### Expected LCD Output

    Temp: 35.0 C
    Humidity: 45.0%

## Test Case 3: High Humidity

### Input

Temperature: 27 degree Celsius

Humidity: 85%

### Expected LCD Output

    Temp: 27.0 C
    Humidity: 85.0%

## Test Case 4: Sensor Failure

### Condition

DHT11 sensor communication fails.

### Expected LCD Output

    Sensor Error!
    Check Connection

### Expected Serial Monitor Output

    Failed to read DHT11!

## Expected Observations

- The LCD displays an initialization message.
- The DHT11 sensor measures temperature
  and relative humidity.
- Temperature is displayed on the first row.
- Humidity is displayed on the second row.
- Readings are updated approximately
  every two seconds.
- Serial Monitor displays the same readings.
- The potentiometer controls LCD contrast.
- Invalid sensor readings produce an
  error message.
- The LCD operates in 4-bit mode.

## Troubleshooting

| Problem | Possible Solution |
|---------|-------------------|
| LCD blank | Check power and contrast |
| Black boxes on LCD | Verify initialization and wiring |
| Incorrect characters | Check LCD data connections |
| LCD backlight OFF | Check A and K terminals |
| Sensor Error | Verify DHT11 connections |
| DHT.h not found | Install DHT sensor library |
| LiquidCrystal.h not found | Install LiquidCrystal library |
| Incorrect readings | Check sensor placement |
| No serial output | Set baud rate to 9600 |
| Upload failure | Verify board and port |

## Result

The LCD and DHT11 sensor interfacing
program was implemented using Arduino UNO.

The expected output demonstrates the
display of temperature and humidity
readings on a 16x2 LCD.

## Verification Status

The documented readings are illustrative
expected outputs and not actual experimental
measurements.

Physical hardware verification is required
during laboratory execution.






Execution procedure
1. Open Arduino IDE.
2. Install DHT sensor library by Adafruit.
3. Install Adafruit Unified Sensor.
4. Ensure the LiquidCrystal library is installed.
5. Connect the LCD, potentiometer and DHT11 sensor according to the connection tables.
6. Save LCD_DHT11.ino inside a local folder named LCD_DHT11.
7. Select Tools → Board → Arduino UNO.
8. Select the appropriate COM port.
9. Click Verify and then Upload.
10. Adjust the potentiometer until the LCD characters are clearly visible.
11. Open Serial Monitor at 9600 baud.
12. Observe the temperature and humidity readings.
