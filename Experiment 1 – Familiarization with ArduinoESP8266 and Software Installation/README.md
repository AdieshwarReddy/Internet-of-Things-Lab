# Experiment 1: Familiarization with Arduino and ESP8266

## Aim

To familiarize with Arduino and ESP8266
microcontroller boards, install the necessary
software and execute a basic Arduino program.

## Hardware Requirements

- Arduino UNO
- ESP8266 NodeMCU
- USB Data Cable
- Computer or Laptop

## Software Requirements

- Arduino IDE
- Arduino AVR Boards Package
- ESP8266 Boards Package
- USB Serial Drivers, if required

## Theory

### Internet of Things (IoT)

The Internet of Things refers to a network
of physical devices connected through the
Internet to collect, exchange and process data.

IoT devices commonly use sensors,
microcontrollers, actuators and communication
technologies.

### Arduino UNO

Arduino UNO is an open-source microcontroller
development board based on the ATmega328P
microcontroller.

It is commonly used for sensor interfacing,
embedded programming and electronic projects.

### Arduino UNO Specifications

| Parameter | Specification |
|-----------|---------------|
| Microcontroller | ATmega328P |
| Operating Voltage | 5V |
| Digital I/O Pins | 14 |
| Analog Input Pins | 6 |
| PWM Pins | 6 |
| Clock Frequency | 16 MHz |
| Flash Memory | 32 KB |
| SRAM | 2 KB |
| EEPROM | 1 KB |
| Built-in Wi-Fi | No |

### ESP8266 NodeMCU

ESP8266 NodeMCU is a development board
with built-in Wi-Fi capability.

It is commonly used for IoT applications
that require wireless communication and
cloud connectivity.

### ESP8266 NodeMCU Specifications

| Parameter | Specification |
|-----------|---------------|
| Processor | Tensilica L106 |
| Logic Voltage | 3.3V |
| Clock Frequency | 80/160 MHz |
| Flash Memory | Typically 4 MB |
| Wi-Fi | 2.4 GHz |
| Analog Input | 1 |
| Built-in Bluetooth | No |
| Communication | UART, SPI, I2C |

Specifications may vary depending on
the NodeMCU board model.

## Arduino UNO vs ESP8266

| Feature | Arduino UNO | ESP8266 |
|---------|-------------|---------|
| Logic Voltage | 5V | 3.3V |
| Processor | ATmega328P | Tensilica L106 |
| Clock Speed | 16 MHz | 80/160 MHz |
| Built-in Wi-Fi | No | Yes |
| Analog Inputs | 6 | 1 |
| IoT Connectivity | External Module | Built-in Wi-Fi |

## Arduino IDE

Arduino IDE stands for Arduino Integrated
Development Environment.

It is used to write, compile, verify and
upload programs to supported microcontrollers.

Arduino programs are commonly called sketches
and are saved using the .ino extension.

## Arduino Program Structure

### setup()

The setup() function executes once when
the microcontroller starts or resets.

It is used for:

- Pin configuration
- Serial communication initialization
- Sensor initialization
- Initial hardware configuration

### loop()

The loop() function executes repeatedly
after the setup() function completes.

It contains the main program logic.

## Important Arduino Functions

| Function | Description |
|----------|-------------|
| pinMode() | Configures a pin as input or output |
| digitalWrite() | Writes HIGH or LOW to a digital pin |
| digitalRead() | Reads a digital pin |
| analogRead() | Reads an analog input |
| delay() | Pauses execution in milliseconds |
| Serial.begin() | Initializes serial communication |
| Serial.print() | Prints data to Serial Monitor |
| Serial.println() | Prints data followed by a new line |

## Software Installation Procedure

### Step 1: Install Arduino IDE

1. Visit the official Arduino website.
2. Download Arduino IDE for your operating system.
3. Install the downloaded software.
4. Launch Arduino IDE.

Official website:

https://www.arduino.cc/en/software

### Step 2: Configure Arduino UNO

1. Connect Arduino UNO using a USB data cable.
2. Open Arduino IDE.
3. Open Tools > Board.
4. Select Arduino UNO.
5. Open Tools > Port.
6. Select the corresponding serial port.
7. Install Arduino AVR Boards through
   Boards Manager if required.

### Step 3: Install ESP8266 Board Package

1. Open Arduino IDE.
2. Open File > Preferences.
3. Locate Additional Boards Manager URLs.
4. Add the following URL:

https://arduino.esp8266.com/stable/package_esp8266com_index.json

5. Open Boards Manager.
6. Search for ESP8266.
7. Install esp8266 by ESP8266 Community.
8. Connect the ESP8266 board using USB.
9. Select NodeMCU 1.0 (ESP-12E Module)
   from the board selection menu.
10. Select the appropriate serial port.

### Step 4: Install USB Drivers

Install the appropriate USB-to-serial
driver if the board is not detected.

Common USB-to-serial chips include:

- CH340
- CP2102

### Step 5: Execute the Basic Program

1. Create a new Arduino sketch.
2. Enter the basic test program.
3. Select the appropriate board and port.
4. Click Verify to compile the program.
5. Click Upload to upload the program.
6. Open Serial Monitor.
7. Set the baud rate to 9600.
8. Observe the output.

## Algorithm

1. Start the program.
2. Initialize serial communication.
3. Configure the built-in LED as output.
4. Display the board initialization message.
5. Turn ON the built-in LED.
6. Display the LED ON message.
7. Wait for one second.
8. Turn OFF the built-in LED.
9. Display the LED OFF message.
10. Wait for one second.
11. Repeat the process continuously.

## Circuit Connections

No external circuit is required.

The program uses the built-in LED
available on the development board.

| Board | Connection |
|-------|------------|
| Arduino UNO | USB cable to computer |
| ESP8266 NodeMCU | USB cable to computer |

The LED_BUILTIN constant identifies
the built-in LED pin for the selected board.

## Applications

- Embedded system development
- Smart home automation
- Wireless sensor networks
- Environmental monitoring
- Industrial automation
- IoT prototype development

## Precautions

- Use a USB cable that supports data transfer.
- Select the correct board and serial port.
- Avoid short circuits between pins.
- Do not apply 5V signals directly to
  ESP8266 GPIO pins.
- Disconnect power before changing wiring.
- Select the correct baud rate.
- Install compatible board packages.

## Result

Arduino and ESP8266 development boards
were studied and the necessary software
installation procedure was documented.

The basic test program demonstrates
microcontroller initialization, serial
communication and built-in LED control.
