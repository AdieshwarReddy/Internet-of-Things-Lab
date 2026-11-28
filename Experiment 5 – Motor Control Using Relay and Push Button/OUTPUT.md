# Experiment 5: Motor Control Using Relay Output

## Hardware Configuration

| Parameter | Configuration |
|-----------|---------------|
| Microcontroller | Arduino UNO |
| Input Device | Push Button |
| Output Device | DC Motor |
| Switching Device | 5V Relay Module |
| Push Button Pin | D2 |
| Relay Pin | D8 |
| Relay Trigger | Active-LOW |
| Baud Rate | 9600 |
| Reading Interval | 200 milliseconds |

## Expected Serial Monitor Output

    IoT Lab - Experiment 5
    Motor Control Using Relay
    -------------------------
    Button Released | Relay OFF | Motor OFF
    Button Released | Relay OFF | Motor OFF
    Button Pressed | Relay ON | Motor ON
    Button Pressed | Relay ON | Motor ON
    Button Released | Relay OFF | Motor OFF

## Test Case 1: Button Released

### Input

Push Button: Released

### Expected Output

    Button Released | Relay OFF | Motor OFF

### Hardware Output

- Relay remains deactivated.
- COM and NO connection remains open.
- Motor remains stationary.

## Test Case 2: Button Pressed

### Input

Push Button: Pressed

### Expected Output

    Button Pressed | Relay ON | Motor ON

### Hardware Output

- Relay becomes activated.
- COM and NO connection closes.
- Motor receives external DC power.
- Motor starts rotating.

## Test Case 3: Button Released After Pressing

### Input

Push Button: Released

### Expected Output

    Button Released | Relay OFF | Motor OFF

### Hardware Output

- Relay becomes deactivated.
- Motor power supply is disconnected.
- Motor gradually stops rotating.

## Observation Table

| Trial | Button State | Relay Status | Motor Status |
|-------|--------------|--------------|--------------|
| 1 | Released | OFF | OFF |
| 2 | Pressed | ON | ON |
| 3 | Released | OFF | OFF |
| 4 | Pressed | ON | ON |
| 5 | Released | OFF | OFF |

## Truth Table

| Button Input | Relay Pin | Relay Status | Motor Status |
|--------------|-----------|--------------|--------------|
| HIGH (1) | HIGH (1) | OFF | OFF |
| LOW (0) | LOW (0) | ON | ON |

## Relay Contact Status

| Relay Status | COM-NO | COM-NC |
|--------------|--------|--------|
| Deactivated | Open | Closed |
| Activated | Closed | Open |

## Expected Observations

- Arduino continuously reads the push button.
- The internal pull-up resistor maintains
  HIGH when the button is released.
- Pressing the button produces a LOW input.
- Arduino activates the relay when the
  button is pressed.
- The relay controls the external motor circuit.
- The motor receives power through the
  normally open relay contact.
- Releasing the button disconnects motor power.
- Serial Monitor displays the corresponding
  button, relay and motor status.

## Troubleshooting

| Problem | Possible Solution |
|---------|-------------------|
| Motor not rotating | Check external power supply |
| Relay not switching | Verify relay power and input pin |
| Motor always ON | Check NO and NC connections |
| Relay logic reversed | Change relay trigger constants |
| Button not responding | Verify D2 and GND connections |
| Arduino resets | Check supply capacity and motor noise |
| No serial output | Set baud rate to 9600 |
| Upload failure | Check board and serial port |

## Result

The motor control program was implemented
using Arduino UNO, a relay module and
a push button.

The expected output demonstrates motor
activation when the button is pressed
and motor deactivation when released.

## Verification Status

The outputs documented above are expected
outputs and require physical hardware
verification during laboratory execution.
