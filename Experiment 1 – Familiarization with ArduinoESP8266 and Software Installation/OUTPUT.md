# Experiment 1: Arduino and ESP8266 Familiarization Output

## Software Configuration

| Parameter | Configuration |
|-----------|---------------|
| Development Environment | Arduino IDE |
| Programming Language | Embedded C/C++ |
| Board 1 | Arduino UNO |
| Board 2 | ESP8266 NodeMCU |
| Communication | USB Serial |
| Baud Rate | 9600 |

## Test Case 1: Arduino UNO

### Board Configuration

- Board: Arduino UNO
- Port: Available serial port
- Baud Rate: 9600

### Expected Serial Monitor Output

    IoT Lab - Experiment 1
    Board: Arduino UNO
    Board initialized successfully.
    Starting LED test...
    LED ON
    LED OFF
    LED ON
    LED OFF

### Expected Hardware Output

The built-in LED turns ON for one second
and turns OFF for one second continuously.

## Test Case 2: ESP8266 NodeMCU

### Board Configuration

- Board: NodeMCU 1.0 (ESP-12E Module)
- Port: Available serial port
- Baud Rate: 9600

### Expected Serial Monitor Output

    IoT Lab - Experiment 1
    Board: ESP8266 NodeMCU
    Board initialized successfully.
    Starting LED test...
    LED ON
    LED OFF
    LED ON
    LED OFF

### Expected Hardware Output

The built-in LED alternates between
ON and OFF every second.

## LED Observation Table

Time is measured from the start of
the loop() function.

| Time | LED Status | Serial Output |
|------|------------|---------------|
| 0 seconds | ON | LED ON |
| 1 second | OFF | LED OFF |
| 2 seconds | ON | LED ON |
| 3 seconds | OFF | LED OFF |
| 4 seconds | ON | LED ON |
| 5 seconds | OFF | LED OFF |

## Expected Observations

- The Arduino IDE recognizes supported boards.
- The program initializes serial communication.
- The built-in LED alternates between ON and OFF.
- Serial Monitor displays the LED status.
- The setup() function executes once.
- The loop() function executes continuously.
- Arduino UNO generally uses active-HIGH
  built-in LED logic.
- ESP8266 NodeMCU commonly uses active-LOW
  built-in LED logic.

## Troubleshooting

| Problem | Possible Solution |
|---------|-------------------|
| Board not detected | Check USB cable and drivers |
| Upload failure | Select correct board and port |
| No Serial Monitor output | Check baud rate |
| LED not blinking | Verify built-in LED pin |
| ESP8266 board unavailable | Install ESP8266 package |
| Unreadable serial output | Match the baud rate |

## Result

The experiment demonstrates the basic
operation of Arduino UNO and ESP8266
development boards.

The expected output confirms serial
communication and built-in LED control.

## Verification Status

The outputs documented above are expected
outputs. Physical hardware verification
must be performed during laboratory execution.
