# Experiment 3: Push Button and Digital Sensor Output

## Hardware Configuration

| Parameter | Configuration |
|-----------|---------------|
| Microcontroller | Arduino UNO |
| Push Button Pin | D2 |
| IR Sensor Pin | D3 |
| LDR Sensor Pin | D4 |
| LED Pin | D8 |
| LED Resistor | 330 Ohms |
| Baud Rate | 9600 |
| Reading Interval | 200 milliseconds |

## Experiment 3A: Push Button

### Expected Serial Monitor Output

    Push Button Interfacing
    Button Released | LED OFF
    Button Released | LED OFF
    Button Pressed | LED ON
    Button Pressed | LED ON
    Button Released | LED OFF

### Observation Table

| Button State | Digital Input | LED Status |
|--------------|---------------|------------|
| Released | HIGH | OFF |
| Pressed | LOW | ON |
| Released | HIGH | OFF |
| Pressed | LOW | ON |

### Expected Hardware Output

The LED turns ON when the push button
is pressed and turns OFF when the
push button is released.

## Experiment 3B: IR Sensor

### Expected Serial Monitor Output

    IR Sensor Interfacing
    No Object | LED OFF
    No Object | LED OFF
    Object Detected | LED ON
    Object Detected | LED ON
    No Object | LED OFF

### Observation Table

| Object Condition | Sensor Output | LED Status |
|------------------|---------------|------------|
| Object Absent | HIGH | OFF |
| Object Present | LOW | ON |
| Object Removed | HIGH | OFF |

### Expected Hardware Output

The LED turns ON when an object is
detected within the sensor's detection
range and turns OFF when the object
is removed.

## Experiment 3C: LDR Sensor

### Expected Serial Monitor Output

    LDR Sensor Interfacing
    Light Detected | LED OFF
    Light Detected | LED OFF
    Darkness Detected | LED ON
    Darkness Detected | LED ON
    Light Detected | LED OFF

### Observation Table

| Light Condition | Sensor Output | LED Status |
|-----------------|---------------|------------|
| Bright Light | HIGH | OFF |
| Darkness | LOW | ON |
| Bright Light | HIGH | OFF |

### Expected Hardware Output

The LED turns ON when darkness is
detected and turns OFF when sufficient
light is available.

The switching threshold depends on
the sensor module adjustment.

## Combined Truth Table

| Input Device | Condition | Input | LED |
|--------------|-----------|-------|-----|
| Push Button | Released | 1 | OFF |
| Push Button | Pressed | 0 | ON |
| IR Sensor | Object Absent | 1 | OFF |
| IR Sensor | Object Present | 0 | ON |
| LDR Sensor | Bright Light | 1 | OFF |
| LDR Sensor | Darkness | 0 | ON |

## Expected Observations

- The push button provides manual input.
- The IR sensor detects nearby objects.
- The LDR sensor detects light conditions.
- Arduino reads the digital input signals.
- The LED responds according to input states.
- Serial Monitor displays detection messages.
- The internal pull-up resistor prevents
  a floating push button input.
- Sensor sensitivity can be adjusted
  using the onboard potentiometer.

## Troubleshooting

| Problem | Possible Solution |
|---------|-------------------|
| LED not glowing | Check polarity and resistor |
| Button not responding | Verify D2 and GND connections |
| Unstable button input | Check INPUT_PULLUP configuration |
| IR sensor not detecting | Adjust sensitivity |
| LDR output reversed | Change DARK_STATE to HIGH |
| Sensor always active | Check wiring and threshold |
| No serial output | Set baud rate to 9600 |
| Upload failure | Select correct board and port |

## Result

Push button, IR sensor and LDR sensor
interfacing programs were implemented
using Arduino UNO.

The expected outputs demonstrate LED
control based on manual input, object
detection and darkness detection.

## Verification Status

The documented outputs are expected
outputs and require physical hardware
verification during laboratory execution.
