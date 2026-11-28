# Experiment 6: LCD Interfacing with Arduino and DHT11

## Aim

To interface a 16x2 LCD and DHT11 sensor
with Arduino UNO and write a program
to display temperature and humidity
readings on the LCD.

## Hardware Requirements

- Arduino UNO
- 16x2 LCD Display
- DHT11 Sensor Module
- 10K-ohm Potentiometer
- 220-ohm Resistor for LCD Backlight
- Breadboard
- Jumper Wires
- USB Data Cable

## Software Requirements

- Arduino IDE
- Arduino AVR Boards Package
- LiquidCrystal Library
- DHT Sensor Library by Adafruit
- Adafruit Unified Sensor Library

## Theory

### LCD

LCD stands for Liquid Crystal Display.

It is an electronic display device used
to display characters, numbers and symbols.

LCDs use liquid crystals to control
the passage of light and display information.

### 16x2 LCD

A 16x2 LCD contains two rows, with
each row capable of displaying 16 characters.

It can display a total of 32 characters
at a time.

A commonly used 16x2 character LCD
is based on the HD44780-compatible controller.

## LCD Specifications

| Parameter | Specification |
|-----------|---------------|
| Display Type | Character LCD |
| Number of Rows | 2 |
| Characters per Row | 16 |
| Total Characters | 32 |
| Operating Voltage | Typically 5V |
| Communication Mode | Parallel |
| Data Modes | 4-bit and 8-bit |
| Controller | HD44780-compatible |

## LCD Pin Description

| Pin | Name | Description |
|-----|------|-------------|
| 1 | VSS | Ground |
| 2 | VDD | Power Supply |
| 3 | V0 | Contrast Adjustment |
| 4 | RS | Register Select |
| 5 | RW | Read/Write Selection |
| 6 | E | Enable |
| 7 | D0 | Data Bit 0 |
| 8 | D1 | Data Bit 1 |
| 9 | D2 | Data Bit 2 |
| 10 | D3 | Data Bit 3 |
| 11 | D4 | Data Bit 4 |
| 12 | D5 | Data Bit 5 |
| 13 | D6 | Data Bit 6 |
| 14 | D7 | Data Bit 7 |
| 15 | A | Backlight Anode |
| 16 | K | Backlight Cathode |

## LCD Operating Modes

### 4-bit Mode

In 4-bit mode, four data lines are
used to transfer information.

The data lines used are D4, D5, D6
and D7.

Each byte is transferred in two parts.

This mode reduces the number of
microcontroller pins required.

### 8-bit Mode

In 8-bit mode, all eight data lines
are used to transfer information.

A complete byte can be transferred
at a time.

This experiment uses 4-bit mode.

## DHT11 Sensor

DHT11 is a digital sensor used to
measure temperature and relative humidity.

It contains a humidity sensing element,
a thermistor and an internal processing
circuit.

Arduino receives temperature and
humidity readings from the DHT11 sensor
and displays them on the LCD.

## Working Principle

The DHT11 sensor measures temperature
and relative humidity in the environment.

Arduino reads the sensor values using
the DHT sensor library.

The measured values are processed
and displayed on the 16x2 LCD using
the LiquidCrystal library.

The first row displays temperature.

The second row displays humidity.

The readings are updated approximately
every two seconds.

## LCD Pin Configuration

| LCD Pin | Arduino Connection |
|---------|--------------------|
| VSS | GND |
| VDD | 5V |
| V0 | Potentiometer Middle Pin |
| RS | Digital Pin 12 |
| RW | GND |
| E | Digital Pin 11 |
| D0-D3 | Not Connected |
| D4 | Digital Pin 5 |
| D5 | Digital Pin 4 |
| D6 | Digital Pin 3 |
| D7 | Digital Pin 2 |
| A | 5V through 220-ohm resistor |
| K | GND |

## DHT11 Pin Configuration

| DHT11 Pin | Arduino Connection |
|-----------|--------------------|
| VCC | 5V |
| DATA | Digital Pin 7 |
| GND | GND |

## Potentiometer Connections

| Potentiometer Terminal | Connection |
|------------------------|------------|
| First Terminal | 5V |
| Middle Terminal | LCD V0 |
| Third Terminal | GND |

The potentiometer is used to adjust
the LCD contrast.

## Important LCD Functions

| Function | Description |
|----------|-------------|
| lcd.begin(16, 2) | Initializes the LCD |
| lcd.print() | Displays characters or values |
| lcd.setCursor() | Sets the cursor position |
| lcd.clear() | Clears the LCD display |
| lcd.home() | Moves cursor to starting position |
| lcd.write() | Writes a character to the LCD |
| lcd.display() | Enables the display |
| lcd.noDisplay() | Disables the display |

## Library Installation

1. Open Arduino IDE.
2. Open Library Manager.
3. Search for DHT sensor library.
4. Install DHT sensor library by Adafruit.
5. Install Adafruit Unified Sensor.
6. Ensure the LiquidCrystal library
   is available.

## Algorithm

1. Start the program.
2. Include LiquidCrystal and DHT libraries.
3. Define the LCD connection pins.
4. Define the DHT11 sensor data pin.
5. Initialize serial communication.
6. Initialize the LCD.
7. Initialize the DHT11 sensor.
8. Display the initialization message.
9. Wait for two seconds.
10. Read temperature and humidity.
11. Check whether the readings are valid.
12. If invalid, display an error message.
13. Otherwise, display temperature
    on the first LCD row.
14. Display humidity on the second LCD row.
15. Print the readings on Serial Monitor.
16. Repeat continuously.

## Procedure

1. Connect the LCD to Arduino UNO.
2. Connect the potentiometer to the LCD.
3. Connect the DHT11 sensor to Arduino.
4. Connect Arduino to the computer.
5. Open Arduino IDE.
6. Install the required libraries.
7. Enter the Arduino program.
8. Select Arduino UNO as the board.
9. Select the appropriate serial port.
10. Verify and compile the program.
11. Upload the program to Arduino.
12. Adjust the LCD contrast.
13. Observe temperature and humidity
    readings on the LCD.
14. Open Serial Monitor at 9600 baud.

## Applications

- Digital weather stations
- Smart home automation
- Environmental monitoring
- Smart agriculture
- Greenhouse monitoring
- Room temperature monitoring
- Industrial monitoring
- IoT-based display systems

## Advantages

- Displays real-time sensor readings.
- Easy to interface with Arduino.
- Low power consumption.
- Simple and readable output.
- Does not require a computer screen
  after the program is uploaded.
- Suitable for embedded applications.

## Disadvantages

- Limited display capacity.
- Requires multiple GPIO pins.
- Contrast adjustment may be required.
- Cannot display complex graphics.
- DHT11 has limited measurement accuracy.

## Precautions

- Verify the LCD pin configuration.
- Connect the potentiometer correctly.
- Adjust the LCD contrast carefully.
- Connect all components to common ground.
- Verify the DHT11 sensor data pin.
- Maintain a suitable sensor reading interval.
- Use a suitable LCD backlight resistor
  if required by the display module.
- Disconnect power before changing wiring.
- Avoid short circuits.

## Result

The 16x2 LCD and DHT11 sensor interfacing
program was implemented using Arduino UNO.

The program demonstrates the display of
temperature and relative humidity readings
on the LCD and Serial Monitor.
