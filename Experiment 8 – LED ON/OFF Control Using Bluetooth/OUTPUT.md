# Experiment 8: Bluetooth LED Control Output

## Hardware Configuration

| Parameter | Configuration |
|-----------|---------------|
| Microcontroller | Arduino UNO |
| Bluetooth Module | HC-05 |
| Arduino Bluetooth RX | D10 |
| Arduino Bluetooth TX | D11 |
| LED Pin | D8 |
| LED Resistor | 330 Ohms |
| Communication Protocol | UART |
| Bluetooth Profile | SPP |
| Baud Rate | 9600 |

## Expected Serial Monitor Output

    IoT Lab - Experiment 8
    Bluetooth LED Control
    Send 1 to turn LED ON
    Send 0 to turn LED OFF
    -------------------------
    Received Command: 1
    LED ON
    -------------------------
    Received Command: 0
    LED OFF
    -------------------------
    Received Command: 5
    Invalid Command
    -------------------------
    Received Command: 1
    LED ON
    -------------------------

## Expected Smartphone Output

    Sent: 1
    Received: LED ON

    Sent: 0
    Received: LED OFF

    Sent: 5
    Received: Invalid Command
    Received: Send 1 or 0

## Test Case 1: Turn ON LED

### Input

    1

### Expected Output

    LED ON

### Hardware Output

The LED connected to digital pin 8
turns ON.

## Test Case 2: Turn OFF LED

### Input

    0

### Expected Output

    LED OFF

### Hardware Output

The LED connected to digital pin 8
turns OFF.

## Test Case 3: Invalid Command

### Input

    5

### Expected Output

    Invalid Command
    Send 1 or 0

### Hardware Output

The LED retains its previous state.

## Test Case 4: Alphabetical Command

### Input

    A

### Expected Output

    Invalid Command
    Send 1 or 0

### Hardware Output

The LED retains its previous state.

## Test Case 5: Multiple Commands

### Input

    1010

### Expected Output

    LED ON
    LED OFF
    LED ON
    LED OFF

### Hardware Output

The commands are processed sequentially.

The final LED state is OFF.

## Test Case 6: Bluetooth Disconnected

### Condition

The smartphone disconnects from HC-05.

### Expected Output

No new commands are received.

The LED retains its previous state
until another valid command is received
or Arduino is reset.

## Observation Table

| Trial | Command | Arduino Action | LED Status |
|-------|---------|----------------|------------|
| 1 | 1 | digitalWrite(HIGH) | ON |
| 2 | 0 | digitalWrite(LOW) | OFF |
| 3 | 1 | digitalWrite(HIGH) | ON |
| 4 | 5 | Invalid Command | ON |
| 5 | A | Invalid Command | ON |
| 6 | 0 | digitalWrite(LOW) | OFF |

## Truth Table

| Received Character | Digital Output | LED Status |
|--------------------|----------------|------------|
| '1' | HIGH | ON |
| '0' | LOW | OFF |
| Other | Unchanged | Previous State |

## ASCII Representation

| Character | Decimal ASCII Value |
|-----------|---------------------|
| '0' | 48 |
| '1' | 49 |
| 'A' | 65 |

Arduino receives characters through
serial communication.

Therefore, the program compares the
received data with '1' and '0' rather
than the integer values 1 and 0.

## Expected Observations

- HC-05 receives commands wirelessly.
- Arduino reads incoming Bluetooth data.
- Character '1' turns ON the LED.
- Character '0' turns OFF the LED.
- Invalid commands do not change LED status.
- Acknowledgment messages are transmitted
  back to the smartphone.
- Newline and carriage return characters
  are ignored.
- Internet connectivity is not required.

## Troubleshooting

| Problem | Possible Solution |
|---------|-------------------|
| HC-05 not detected | Check module power |
| Pairing failure | Verify configured pairing PIN |
| LED not responding | Check LED wiring and D8 |
| No commands received | Check TX and RX connections |
| Unreadable characters | Verify baud rate |
| LED not glowing | Check polarity and resistor |
| Smartphone incompatible | Use Android with SPP support |
| No acknowledgment | Check Bluetooth TX connection |
| Upload failure | Verify board and serial port |

## Result

The Bluetooth LED control program was
implemented using Arduino UNO and HC-05.

The expected output demonstrates
successful LED ON/OFF control using
commands received from a smartphone.

## Verification Status

The documented outputs are expected
results and require physical hardware
verification during laboratory execution.


. Execution procedure
1. Connect HC-05 and LED according to the connection tables.
2. Open Arduino IDE.
3. Save Bluetooth_LED.ino inside a local folder named Bluetooth_LED.
4. Select Arduino UNO and the appropriate COM port.
5. Verify and upload the program.
6. Enable Bluetooth on an Android smartphone.
7. Pair with HC-05 using its configured PIN, commonly 1234 or 0000.
8. Open Serial Bluetooth Terminal.
9. Connect to the HC-05 module.
10. Send 1 to turn ON the LED.
11. Send 0 to turn OFF the LED.
12. Observe the acknowledgment messages.
