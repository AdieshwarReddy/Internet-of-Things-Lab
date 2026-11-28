# Experiment 4: DHT11 Temperature and Humidity Sensor

## Aim

To interface a DHT11 sensor with Arduino
UNO and write a program to measure and
display temperature and humidity readings
on the Serial Monitor.

## Hardware Requirements

- Arduino UNO
- DHT11 Sensor Module
- Breadboard
- Jumper Wires
- USB Data Cable

## Software Requirements

- Arduino IDE
- Arduino AVR Boards Package
- DHT Sensor Library by Adafruit
- Adafruit Unified Sensor Library

## Theory

### DHT11 Sensor

DHT11 is a digital sensor used to measure
temperature and relative humidity in the
surrounding environment.

It contains a humidity sensing element,
a thermistor and an internal processing
circuit.

The sensor converts measured temperature
and humidity into digital data and
transmits it to the microcontroller.

### Temperature

Temperature represents the degree of
hotness or coldness of an environment.

It is commonly measured in:

- Degree Celsius
- Degree Fahrenheit
- Kelvin

### Humidity

Humidity represents the amount of water
vapor present in the atmosphere.

Relative humidity is expressed as a
percentage of the maximum amount of
water vapor possible at a given temperature.

## DHT11 Specifications

| Parameter | Specification |
|-----------|---------------|
| Operating Voltage | Typically 3.3V to 5.5V |
| Temperature Range | 0 to 50 degree Celsius |
| Temperature Accuracy | Approximately +/- 2 degree Celsius |
| Humidity Range | Typically 20% to 90% RH |
| Humidity Accuracy | Approximately +/- 5% RH |
| Output Type | Digital |
| Communication | Single-wire digital protocol |
| Reading Interval Used | 2 seconds |

Specifications may vary by sensor model.

## Working Principle

The DHT11 sensor measures humidity using
a humidity-sensitive element.

Temperature is measured using an internal
thermistor.

The internal processing circuit converts
these measurements into digital data.

Arduino receives the data through a
digital input/output pin and processes it
using the DHT sensor library.

The measured values are displayed on
the Serial Monitor.

## Pin Configuration

| DHT11 Module Pin | Arduino UNO Pin |
|------------------|-----------------|
| VCC | 5V |
| DATA | Digital Pin 2 |
| GND | GND |

A typical three-pin DHT11 module contains
an onboard pull-up resistor.

If a bare four-pin DHT11 sensor is used,
connect a 10K-ohm pull-up resistor between
VCC and DATA. Leave the NC pin unconnected.

## Library Installation

1. Open Arduino IDE.
2. Open Library Manager.
3. Search for DHT sensor library.
4. Install DHT sensor library by Adafruit.
5. Search for Adafruit Unified Sensor.
6. Install Adafruit Unified Sensor.

## Important Functions

| Function | Description |
|----------|-------------|
| dht.begin() | Initializes the DHT11 sensor |
| dht.readTemperature() | Reads temperature in Celsius |
| dht.readTemperature(true) | Reads temperature in Fahrenheit |
| dht.readHumidity() | Reads relative humidity |
| isnan() | Checks whether a reading is invalid |
| Serial.begin() | Initializes serial communication |
| Serial.println() | Displays data on Serial Monitor |

## Algorithm

1. Start the program.
2. Include the DHT sensor library.
3. Define the DHT11 sensor type.
4. Define the sensor data pin.
5. Initialize serial communication.
6. Initialize the DHT11 sensor.
7. Wait for two seconds.
8. Read the humidity value.
9. Read the temperature value.
10. Check whether the readings are valid.
11. If readings are invalid, display an error.
12. Otherwise, display temperature and humidity.
13. Repeat the process continuously.

## Procedure

1. Connect the DHT11 sensor to Arduino UNO.
2. Connect Arduino UNO to the computer.
3. Open Arduino IDE.
4. Install the required DHT libraries.
5. Enter the Arduino program.
6. Select Arduino UNO as the board.
7. Select the appropriate serial port.
8. Verify and compile the program.
9. Upload the program to Arduino.
10. Open Serial Monitor at 9600 baud.
11. Observe temperature and humidity readings.

## Applications

- Weather monitoring systems
- Smart agriculture
- Greenhouse monitoring
- Smart home automation
- Environmental monitoring
- Room temperature monitoring
- HVAC systems
- IoT-based weather stations

## Advantages

- Low cost.
- Simple interfacing.
- Low power consumption.
- Digital output.
- Measures both temperature and humidity.
- Suitable for basic IoT applications.

## Disadvantages

- Limited measurement range.
- Lower accuracy than DHT22.
- Slow sampling rate.
- Not suitable for precision measurements.
- Not suitable for direct exposure to water.

## Precautions

- Connect VCC and GND correctly.
- Verify the sensor pin configuration.
- Maintain a suitable reading interval.
- Avoid direct exposure to water.
- Avoid placing the sensor near heat sources.
- Use the correct sensor type in the program.
- Disconnect power before changing wiring.

## Result

The DHT11 temperature and humidity sensor
was interfaced with Arduino UNO.

The program demonstrates the measurement
and display of temperature and relative
humidity readings on the Serial Monitor.
