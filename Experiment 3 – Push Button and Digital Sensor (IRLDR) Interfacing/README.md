# Experiment 3: Push Button and Digital Sensor Interfacing

## Aim

To interface a push button, IR sensor and
LDR sensor with Arduino UNO and write
programs to turn ON an LED when the push
button is pressed or sensor detection occurs.

## Hardware Requirements

- Arduino UNO
- Push Button
- IR Sensor Module
- LDR Sensor Module
- LED
- 330-ohm Resistor
- Breadboard
- Jumper Wires
- USB Data Cable

## Software Requirements

- Arduino IDE
- Arduino AVR Boards Package

## Theory

### Push Button

A push button is an electromechanical
switch used to provide manual input
to a microcontroller.

When the button is pressed, its contacts
close and complete an electrical circuit.

When released, the contacts open.

Arduino can detect the button state
using the digitalRead() function.

### Pull-Up Resistor

A pull-up resistor maintains a digital
input at HIGH when no external signal
is applied.

Arduino provides an internal pull-up
resistor through the INPUT_PULLUP mode.

When the push button is connected
between the input pin and GND:

- Button Released: HIGH
- Button Pressed: LOW

### IR Sensor

IR stands for Infrared.

An IR obstacle sensor detects objects
using infrared radiation.

It generally consists of:

- Infrared Transmitter
- Infrared Receiver
- Comparator Circuit
- Sensitivity Adjustment Potentiometer

The transmitter emits infrared radiation.

When an object is present, the radiation
is reflected toward the receiver.

The sensor module converts the detection
into a digital output signal.

Many IR obstacle sensor modules provide:

- Object Detected: LOW
- Object Not Detected: HIGH

### LDR Sensor

LDR stands for Light Dependent Resistor.

It is a light-sensitive electronic
component whose resistance changes
according to the intensity of light.

- Bright Light: Lower Resistance
- Darkness: Higher Resistance

An LDR sensor module uses a comparator
to convert the light intensity into
a digital output.

The threshold can be adjusted using
the onboard potentiometer.

In this experiment, an active-LOW
darkness-detection module is assumed.

## Digital Input

Digital inputs have two possible states:

- HIGH
- LOW

The digitalRead() function reads
the current state of a digital pin.

## Digital Output

The digitalWrite() function controls
the output state of a digital pin.

- HIGH: LED ON
- LOW: LED OFF

## Pin Configuration

### Push Button

| Component | Arduino Pin |
|-----------|-------------|
| Push Button Terminal 1 | D2 |
| Push Button Terminal 2 | GND |
| LED Anode through resistor | D8 |
| LED Cathode | GND |

### IR Sensor

| Component | Arduino Pin |
|-----------|-------------|
| IR Sensor VCC | 5V |
| IR Sensor GND | GND |
| IR Sensor OUT | D3 |
| LED Anode through resistor | D8 |
| LED Cathode | GND |

### LDR Sensor

| Component | Arduino Pin |
|-----------|-------------|
| LDR Sensor VCC | 5V |
| LDR Sensor GND | GND |
| LDR Sensor DO | D4 |
| LED Anode through resistor | D8 |
| LED Cathode | GND |

## Algorithm

### Push Button Interfacing

1. Start the program.
2. Initialize serial communication.
3. Configure the push button pin
   using INPUT_PULLUP.
4. Configure the LED pin as OUTPUT.
5. Read the push button state.
6. If the button state is LOW,
   turn ON the LED.
7. Otherwise, turn OFF the LED.
8. Display the button and LED status.
9. Repeat continuously.

### IR Sensor Interfacing

1. Start the program.
2. Initialize serial communication.
3. Configure the IR sensor pin as INPUT.
4. Configure the LED pin as OUTPUT.
5. Read the IR sensor output.
6. If an object is detected,
   turn ON the LED.
7. Otherwise, turn OFF the LED.
8. Display the detection status.
9. Repeat continuously.

### LDR Sensor Interfacing

1. Start the program.
2. Initialize serial communication.
3. Configure the LDR digital pin as INPUT.
4. Configure the LED pin as OUTPUT.
5. Read the LDR sensor output.
6. If darkness is detected,
   turn ON the LED.
7. Otherwise, turn OFF the LED.
8. Display the light detection status.
9. Repeat continuously.

## Procedure

1. Connect the required components
   according to the pin configuration.
2. Connect Arduino UNO to the computer.
3. Open Arduino IDE.
4. Open the corresponding Arduino sketch.
5. Select Arduino UNO as the board.
6. Select the appropriate serial port.
7. Verify and compile the program.
8. Upload the program to Arduino.
9. Open Serial Monitor at 9600 baud.
10. Press the button or activate the sensor.
11. Observe the LED and Serial Monitor output.

## Applications

### Push Button

- Manual device control
- Doorbells
- Control panels
- Electronic switches
- User input systems

### IR Sensor

- Obstacle detection
- Automatic doors
- Object counting
- Robotics
- Proximity detection

### LDR Sensor

- Automatic streetlights
- Smart lighting systems
- Day and night detection
- Light intensity monitoring
- Energy-saving systems

## Precautions

- Connect the LED with correct polarity.
- Use a current-limiting resistor.
- Connect all components to common ground.
- Verify the sensor operating voltage.
- Avoid short circuits.
- Adjust sensor sensitivity when required.
- Disconnect power before changing wiring.
- Verify the actual sensor output polarity.

## Result

Push button, IR sensor and LDR sensor
interfacing programs were implemented
using Arduino UNO.

The programs demonstrate automatic LED
control based on manual input, object
detection and darkness detection.
