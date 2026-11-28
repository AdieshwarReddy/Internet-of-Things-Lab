# Experiment 8: LED ON/OFF Control Using Bluetooth

## Aim

To interface a Bluetooth module with
Arduino UNO and write a program to turn
ON or OFF an LED when the characters
'1' or '0' are received from a smartphone
through Bluetooth communication.

## Hardware Requirements

- Arduino UNO
- HC-05 Bluetooth Module
- LED
- 330-ohm Resistor
- 1K-ohm Resistor
- 2K-ohm Resistor
- Android Smartphone
- Breadboard
- Jumper Wires
- USB Data Cable

## Software Requirements

- Arduino IDE
- Arduino AVR Boards Package
- SoftwareSerial Library
- Bluetooth Serial Terminal Application

## Theory

### Bluetooth

Bluetooth is a short-range wireless
communication technology used to exchange
data between compatible electronic devices.

It operates in the 2.4 GHz ISM band.

Bluetooth allows wireless communication
between smartphones, microcontrollers
and other electronic devices.

### HC-05 Bluetooth Module

HC-05 is a Bluetooth Classic module
used for wireless serial communication.

It supports the Serial Port Profile
(SPP) and communicates with Arduino
using the UART protocol.

HC-05 supports master and slave modes.

In this experiment, the smartphone
establishes a Bluetooth connection
with the HC-05 module and sends
control commands to Arduino.

## HC-05 Specifications

| Parameter | Specification |
|-----------|---------------|
| Bluetooth Type | Bluetooth Classic |
| Frequency | 2.4 GHz |
| Communication Protocol | UART |
| Bluetooth Profile | SPP |
| Typical Baud Rate | 9600 |
| Typical Range | Approximately 10 meters |
| Logic Voltage | 3.3V |
| Operating Modes | Master and Slave |

## UART Communication

UART stands for Universal Asynchronous
Receiver Transmitter.

It uses two communication lines:

- TX: Transmit
- RX: Receive

The transmitting pin of one device
is connected to the receiving pin
of another device.

## LED

LED stands for Light Emitting Diode.

It is a semiconductor device that
emits light when current flows through
it in the forward direction.

An LED contains two terminals:

- Anode: Positive Terminal
- Cathode: Negative Terminal

A current-limiting resistor is used
to protect the LED.

## SoftwareSerial Library

The SoftwareSerial library allows
Arduino to perform serial communication
using additional digital pins.

This enables communication with HC-05
without occupying the hardware serial
pins used for USB communication.

## Working Principle

The smartphone sends a character
through Bluetooth communication.

The HC-05 module receives the character
and forwards it to Arduino using UART.

Arduino reads the received character
and performs the corresponding action.

- Character '1': LED ON
- Character '0': LED OFF
- Other Characters: Invalid Command

Arduino also sends an acknowledgment
message back to the smartphone.

## HC-05 Pin Configuration

| HC-05 Pin | Arduino Connection |
|-----------|--------------------|
| VCC | 5V for compatible breakout |
| GND | GND |
| TXD | Digital Pin 10 |
| RXD | Digital Pin 11 through voltage divider |
| KEY/EN | Not Connected |
| STATE | Not Connected |

## LED Pin Configuration

| LED Terminal | Arduino Connection |
|--------------|--------------------|
| Anode | D8 through 330-ohm resistor |
| Cathode | GND |

## Voltage Divider

Arduino UNO operates with 5V logic.

HC-05 RXD generally operates with
3.3V logic.

A voltage divider reduces the Arduino
transmit signal voltage.

- R1 = 1K ohm
- R2 = 2K ohms

Vout = Vin * R2 / (R1 + R2)

Vout = 5 * 2000 / 3000

Vout = Approximately 3.33V

Connect R1 between Arduino D11 and
HC-05 RXD.

Connect R2 between HC-05 RXD and GND.

## Command Configuration

| Command | Operation |
|---------|-----------|
| '1' | Turn LED ON |
| '0' | Turn LED OFF |
| Other Character | Invalid Command |

## Important Functions

| Function | Description |
|----------|-------------|
| SoftwareSerial() | Creates software serial interface |
| bluetooth.begin() | Initializes Bluetooth serial communication |
| bluetooth.available() | Checks for received data |
| bluetooth.read() | Reads a received byte |
| bluetooth.println() | Sends acknowledgment messages |
| pinMode() | Configures pin operating mode |
| digitalWrite() | Controls digital output |
| Serial.println() | Displays debugging messages |

## Algorithm

1. Start the program.
2. Include the SoftwareSerial library.
3. Define Bluetooth RX and TX pins.
4. Define the LED output pin.
5. Initialize hardware serial communication.
6. Initialize Bluetooth serial communication.
7. Configure the LED pin as OUTPUT.
8. Initially turn OFF the LED.
9. Check whether Bluetooth data is available.
10. Read the received character.
11. If the character is '1':
    - Turn ON the LED.
    - Send LED ON acknowledgment.
12. If the character is '0':
    - Turn OFF the LED.
    - Send LED OFF acknowledgment.
13. Ignore carriage return and newline.
14. For any other character:
    - Display an invalid command message.
15. Repeat continuously.

## Procedure

1. Connect the HC-05 module to Arduino.
2. Connect the voltage divider circuit.
3. Connect the LED through a resistor.
4. Connect Arduino to the computer.
5. Open Arduino IDE.
6. Enter the Arduino program.
7. Select Arduino UNO as the board.
8. Select the appropriate serial port.
9. Verify and compile the program.
10. Upload the program to Arduino.
11. Enable Bluetooth on the smartphone.
12. Search for the HC-05 module.
13. Pair with the Bluetooth module.
14. Open a Bluetooth serial terminal app.
15. Connect to HC-05.
16. Send the character '1'.
17. Observe the LED turning ON.
18. Send the character '0'.
19. Observe the LED turning OFF.
20. Observe the acknowledgment messages.

## Applications

- Smart home automation
- Wireless lighting control
- Remote device control
- Bluetooth-controlled robots
- Home appliance automation
- Industrial automation
- Wireless switching systems
- IoT-based control systems

## Advantages

- Wireless device control.
- Simple implementation.
- Low-cost hardware.
- No Internet connection required.
- Easy smartphone integration.
- Immediate control of connected devices.

## Disadvantages

- Limited communication range.
- Requires Bluetooth pairing.
- Signal interference may occur.
- Limited smartphone compatibility.
- Not suitable for long-distance control.

## Precautions

- Verify the HC-05 supply voltage.
- Use a voltage divider for HC-05 RXD.
- Connect TX to RX and RX to TX.
- Connect all components to common ground.
- Connect the LED with correct polarity.
- Use a current-limiting resistor.
- Verify the Bluetooth baud rate.
- Disconnect power before changing wiring.
- Avoid short circuits.

## Result

The Bluetooth-based LED control program
was implemented using Arduino UNO and
the HC-05 Bluetooth module.

The program demonstrates wireless LED
control using the characters '1' and '0'
received from a compatible smartphone.
