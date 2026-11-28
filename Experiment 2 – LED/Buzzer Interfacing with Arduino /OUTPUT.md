# Experiment 2: LED and Buzzer Interfacing Output

## Hardware Configuration

| Parameter | Configuration |
|-----------|---------------|
| Microcontroller | Arduino UNO |
| LED Pin | Digital Pin 8 |
| Buzzer Pin | Digital Pin 9 |
| LED Resistor | 330 Ohms |
| Baud Rate | 9600 |
| ON Duration | 1000 milliseconds |
| OFF Duration | 2000 milliseconds |

## Expected Serial Monitor Output

    IoT Lab - Experiment 2
    LED and Buzzer Interfacing
    LED OFF | Buzzer OFF
    LED ON | Buzzer ON
    LED OFF | Buzzer OFF
    LED ON | Buzzer ON
    LED OFF | Buzzer OFF
    LED ON | Buzzer ON

## Expected Hardware Output

- The LED remains OFF for two seconds.
- The buzzer remains OFF for two seconds.
- The LED glows for one second.
- The buzzer produces sound for one second.
- The process repeats continuously.

## Observation Table

| Time Interval | LED Status | Buzzer Status |
|---------------|------------|---------------|
| 0-2 seconds | OFF | OFF |
| 2-3 seconds | ON | ON |
| 3-5 seconds | OFF | OFF |
| 5-6 seconds | ON | ON |
| 6-8 seconds | OFF | OFF |
| 8-9 seconds | ON | ON |
| 9-11 seconds | OFF | OFF |
| 11-12 seconds | ON | ON |

## Timing Calculation

ON Time = 1 second

OFF Time = 2 seconds

Total Time Period = ON Time + OFF Time

Total Time Period = 1 + 2

Total Time Period = 3 seconds

## Frequency Calculation

Frequency = 1 / Time Period

Frequency = 1 / 3

Frequency = Approximately 0.333 Hz

This represents the switching cycle
frequency, not the buzzer sound frequency.

## Duty Cycle Calculation

Duty Cycle = (ON Time / Total Time) * 100

Duty Cycle = (1 / 3) * 100

Duty Cycle = Approximately 33.33%

## Test Cases

| Test Case | Expected Output |
|-----------|-----------------|
| Pin 8 HIGH | LED ON |
| Pin 8 LOW | LED OFF |
| Pin 9 HIGH | Buzzer ON |
| Pin 9 LOW | Buzzer OFF |
| delay(1000) | One-second pause |
| delay(2000) | Two-second pause |

## Expected Observations

- LED and buzzer operate simultaneously.
- Both devices are controlled using
  digital output pins.
- HIGH activates the connected devices.
- LOW deactivates the connected devices.
- The delay() function controls the timing.
- The complete cycle takes approximately
  three seconds.
- The duty cycle is approximately 33.33%.

## Troubleshooting

| Problem | Possible Solution |
|---------|-------------------|
| LED not glowing | Check LED polarity |
| Buzzer not working | Check module type and wiring |
| Incorrect timing | Verify delay values |
| Upload failure | Check board and port |
| No serial output | Set baud rate to 9600 |
| Devices not switching | Verify digital pin numbers |

## Result

The LED and buzzer interfacing program
was implemented using Arduino UNO.

The expected output demonstrates a
one-second ON interval followed by
a two-second OFF interval.

## Verification Status

The outputs documented above are expected
outputs and require physical hardware
verification during laboratory execution.


Execution procedure
1. Connect the LED and active buzzer module according to the circuit connections.
2. Connect Arduino UNO to your computer.
3. Open Arduino IDE.
4. Save LED_Buzzer.ino inside a local folder named LED_Buzzer.
5. Select Tools → Board → Arduino UNO.
6. Select the appropriate COM port.
7. Click Verify and then Upload.
8. Open Serial Monitor and select 9600 baud.
9. Observe the LED blinking and buzzer switching.
