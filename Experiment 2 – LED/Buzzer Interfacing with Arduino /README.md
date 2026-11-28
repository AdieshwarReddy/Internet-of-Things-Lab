# Experiment 2: LED and Buzzer Interfacing

## Aim

To interface an LED and buzzer with
Arduino UNO and write a program to turn
ON the LED for one second after every
two seconds.

## Hardware Requirements

- Arduino UNO
- LED
- 330-ohm Resistor
- Low-current Active Buzzer Module
- Breadboard
- Jumper Wires
- USB Data Cable

## Software Requirements

- Arduino IDE
- Arduino AVR Boards Package

## Theory

### LED

LED stands for Light Emitting Diode.

It is a semiconductor device that emits
light when forward current flows through it.

An LED has two terminals:

- Anode: Positive terminal
- Cathode: Negative terminal

A current-limiting resistor is connected
in series with the LED to protect it
from excessive current.

### Buzzer

A buzzer is an electronic device that
produces an audible sound when activated.

There are two common types of buzzers:

1. Active Buzzer
2. Passive Buzzer

An active buzzer contains an internal
oscillator and produces sound when
activated with a suitable DC signal.

A passive buzzer requires an oscillating
signal to produce sound.

### Digital Output

Arduino digital output pins can be
configured using the pinMode() function.

The digitalWrite() function is used
to set the output pin HIGH or LOW.

For Arduino UNO:

- HIGH represents approximately 5V.
- LOW represents approximately 0V.

### Delay Function

The delay() function pauses program
execution for a specified number
of milliseconds.

- delay(1000): One second
- delay(2000): Two seconds

## Pin Configuration

| Component | Arduino Pin |
|-----------|-------------|
| LED Anode through resistor | Digital Pin 8 |
| LED Cathode | GND |
| Buzzer Signal | Digital Pin 9 |
| Buzzer VCC | 5V |
| Buzzer GND | GND |

## Circuit Connections

### LED Connections

1. Connect digital pin 8 to a 330-ohm resistor.
2. Connect the resistor to the LED anode.
3. Connect the LED cathode to Arduino GND.

### Buzzer Connections

1. Connect the active buzzer module signal
   pin to digital pin 9.
2. Connect its VCC pin to Arduino 5V.
3. Connect its GND pin to Arduino GND.

Use a compatible active-HIGH buzzer module
with a built-in driver circuit.

## Algorithm

1. Start the program.
2. Initialize serial communication.
3. Configure pin 8 as output.
4. Configure pin 9 as output.
5. Turn OFF the LED and buzzer.
6. Wait for two seconds.
7. Turn ON the LED and buzzer.
8. Wait for one second.
9. Repeat the process continuously.

## Procedure

1. Connect the LED and buzzer to Arduino.
2. Connect Arduino UNO to the computer.
3. Open Arduino IDE.
4. Enter the Arduino program.
5. Select Arduino UNO as the board.
6. Select the appropriate serial port.
7. Verify and compile the program.
8. Upload the program to Arduino.
9. Open Serial Monitor at 9600 baud.
10. Observe the LED and buzzer operation.

## Applications

- Alarm systems
- Traffic signal systems
- Electronic indicators
- Smart home automation
- Security systems
- Warning systems
- Industrial monitoring

## Advantages

- Simple circuit implementation.
- Low power consumption.
- Easy digital control.
- Provides visual and audible indications.

## Precautions

- Connect the LED with correct polarity.
- Always use a current-limiting resistor.
- Do not exceed Arduino GPIO current limits.
- Use a buzzer module with a suitable driver.
- Disconnect power before changing connections.
- Avoid short circuits.
- Verify the correct pin configuration.

## Result

LED and buzzer interfacing was implemented
using Arduino UNO.

The program turns ON the LED and buzzer
for one second following a two-second
OFF interval.
