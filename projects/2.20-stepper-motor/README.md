# 2.20 — Stepper Motor

Buildable with the Super Starter Kit.

The guide calls for a 9V 1A adapter; the Super Starter Kit's 9V battery + DC connector substitutes.

## Overview

Drive a 28BYJ-48 stepper motor through its ULN2003 driver board using the Arduino Stepper library. The sketch rotates the motor one full revolution clockwise, then one full revolution counterclockwise, printing the direction to the Serial Monitor.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x 830 tie-points breadboard
- [ ] (1) x `ULN2003` stepper motor driver module
- [ ] (1) x Stepper motor (`28BYJ-48`)
- [ ] (1) x `9V 1A` Adapter
- [ ] (1) x Power supply module
- [ ] (6) x F-M wires (Female to Male DuPont wires)
- [ ] (2) x M-M wires (Male to Male jumper wires)

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.21_stepper_motor_bb_uno.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.21_stepper_motor_bb_uno.png

## Pin / connection notes

| UNO Pin | `ULN2003` Driver Pin | Motor Phase / Role |
| --- | --- | --- |
| `D11` | `IN1` | Phase 1 (`1st` arg) |
| `D9` | `IN3` | Phase 3 (`2nd` arg) |
| `D10` | `IN2` | Phase 2 (`3rd` arg) |
| `D8` | `IN4` | Phase 4 (`4th` arg) |
| `5V` (Power Supply) | `VCC` (`+`) | Power supply |
| `GND` | `GND` (`-`) | Common ground |

Note the constructor pin order in code is `IN1`–`IN3`–`IN2`–`IN4`: `Stepper myStepper(stepsPerRevolution, 11, 9, 10, 8);`

## Libraries

- `Stepper` (`#include <Stepper.h>`) — built-in Arduino library, no install needed.

## Sketch

[StepperMotor/StepperMotor.ino](StepperMotor/StepperMotor.ino)

Compile and upload from the repo root:

```sh
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.20-stepper-motor/StepperMotor
arduino-cli monitor --port COMx --config baudrate=9600
```

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/stepper-motor-uno
