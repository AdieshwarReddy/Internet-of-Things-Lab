# Experiment 5: Motor Control Using Relay and Push Button

## Aim

To interface a DC motor with Arduino UNO
using a relay module and write a program
to turn ON the motor when the push button
is pressed.

## Hardware Requirements

- Arduino UNO
- 5V Single Channel Relay Module
- Low-Voltage DC Motor
- Push Button
- Breadboard
- Jumper Wires
- External DC Power Supply
- Flyback Diode
- USB Data Cable

## Software Requirements

- Arduino IDE
- Arduino AVR Boards Package

## Theory

### DC Motor

A DC motor is an electrical device that
converts direct current electrical energy
into mechanical rotational energy.

DC motors are commonly used in robotics,
industrial automation and electronic devices.

### Relay

A relay is an electrically operated switch
used to control an electrical circuit using
another control circuit.

A relay allows a low-power control signal
to switch a separate electrical load.

Arduino controls the relay module, which
switches the external motor power supply.

### Relay Terminals

A typical relay contains three switching
terminals:

- COM: Common Terminal
- NO: Normally Open
- NC: Normally Closed

### Normally Open (NO)

The connection between COM and NO remains
open when the relay is deactivated.

When the relay is activated, the connection
between COM and NO closes.

### Normally Closed (NC)

The connection between COM and NC remains
closed when the relay is deactivated.

When the relay is activated, the connection
between COM and NC opens.

### Push Button

A push button is a manually operated switch
used to provide input to the microcontroller.

The Arduino internal pull-up resistor
is enabled using INPUT_PULLUP.

- Button Pressed: LOW
- Button Released: HIGH

### Relay Module

A relay module commonly contains:

- Electromagnetic Relay
- Driver Transistor
- Flyback Diode
- Status Indicator LED
- Control Input
- Switching Terminals

This experiment assumes an active-LOW
5V relay module.

- LOW: Relay Activated
- HIGH: Relay Deactivated

### Flyback Diode

A DC motor is an inductive load.

When its power supply is disconnected,
the motor can generate a voltage spike.

A suitable flyback diode connected across
the motor terminals helps suppress this
voltage spike.

## Working Principle

Arduino continuously monitors the state
of the push button.

When the push button is pressed, Arduino
activates the relay module.

The relay closes the connection between
COM and NO, completing the motor circuit.

The motor receives power from the external
DC supply and starts rotating.

When the push button is released, Arduino
deactivates the relay and disconnects
the motor power supply.

## Pin Configuration

### Push Button Connections

| Component | Arduino Pin |
|-----------|-------------|
| Push Button Terminal 1 | D2 |
| Push Button Terminal 2 | GND |

### Relay Module Connections

| Relay Module Pin | Arduino Pin |
|------------------|-------------|
| VCC | 5V |
| GND | GND |
| IN | D8 |

### Motor Connections

| Component | Connection |
|-----------|------------|
| External Supply Positive | Relay COM |
| Relay NO | Motor Positive |
| Motor Negative | External Supply Negative |
| Relay NC | Not Connected |
| Diode Cathode | Motor Positive |
| Diode Anode | Motor Negative |

Use a low-voltage external DC power supply
matching the motor voltage and current
requirements.

## Algorithm

1. Start the program.
2. Initialize serial communication.
3. Configure the push button pin using
   INPUT_PULLUP.
4. Configure the relay pin as OUTPUT.
5. Initially deactivate the relay.
6. Read the push button state.
7. If the button state is LOW:
   - Activate the relay.
   - Turn ON the motor.
   - Display the motor ON message.
8. Otherwise:
   - Deactivate the relay.
   - Turn OFF the motor.
   - Display the motor OFF message.
9. Repeat continuously.

## Procedure

1. Connect the push button to Arduino UNO.
2. Connect the relay module to Arduino.
3. Connect the motor through the COM
   and NO terminals of the relay.
4. Connect a suitable flyback diode
   across the motor terminals.
5. Connect the external DC power supply.
6. Open Arduino IDE.
7. Enter the Arduino program.
8. Select Arduino UNO as the board.
9. Select the appropriate serial port.
10. Verify and compile the program.
11. Upload the program to Arduino.
12. Open Serial Monitor at 9600 baud.
13. Press the push button.
14. Observe the motor rotation.
15. Release the push button.
16. Observe the motor stopping.

## Applications

- Water pump control
- Smart home automation
- Industrial automation
- Robotics
- Automatic irrigation systems
- Fan control
- Remote appliance control
- IoT-based motor control

## Advantages

- Simple motor control.
- Allows switching of external loads.
- Separates the motor power circuit
  from the relay control circuit.
- Suitable for basic automation.
- Easy integration with sensors.

## Disadvantages

- Mechanical relay contacts experience wear.
- Relay switching is relatively slow.
- Produces mechanical switching noise.
- Not suitable for high-frequency switching.
- Does not directly provide motor speed control.

## Precautions

- Do not connect the motor directly to
  an Arduino GPIO pin.
- Use a suitable external DC power supply.
- Verify relay voltage and current ratings.
- Ensure relay contacts can handle the
  motor starting and stall current.
- Verify the relay module trigger polarity.
- Connect the flyback diode correctly.
- Disconnect power before changing wiring.
- Avoid short circuits.
- Use only low-voltage DC loads for this
  laboratory experiment.
- Do not connect mains AC electricity.

## Result

The DC motor control program was implemented
using Arduino UNO, a relay module and
a push button.

The program demonstrates motor activation
when the push button is pressed and motor
deactivation when the button is released.
