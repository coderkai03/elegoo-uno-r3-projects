# 2.19 — DC Motors

Buildable with the Super Starter Kit.

The guide calls for a 9V 1A adapter; the Super Starter Kit's 9V battery + DC connector substitutes.

## Overview

Control a small DC motor through an L293D driver chip, powered from the breadboard power supply module rather than an UNO pin. The sketch demonstrates back-and-forth rotation, fast/slow stopping, and PWM speed control, printing each stage to the Serial Monitor.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x 830 tie-points breadboard
- [ ] (1) x `L293D` IC
- [ ] (1) x Fan blade and `3`–`6V` DC motor
- [ ] (5) x M-M wires (Male to Male jumper wires)
- [ ] (1) x Power Supply Module
- [ ] (1) x `9V 1A` adapter

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.20_dc_motors__bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.20_dc_motors__bb.png

## Pin / connection notes

| UNO Pin | `L293D` Pin | Function |
| --- | --- | --- |
| `D5` (`~5`) | `Enable` (`1,2EN`, pin `1`) | Motor enable / PWM speed |
| `D3` | `In1` (`1A`, pin `2`) | Direction control A (`DIRA`) |
| `D4` | `In2` (`2A`, pin `7`) | Direction control B (`DIRB`) |
| `5V` / Power Rail | `VCC1` (pin `16`) / `VCC2` (pin `8`) | Logic & motor power supply |
| `GND` | `GND` (pins `4`, `5`, `12`, `13`) | Common ground |

- Set the breadboard power supply module's output jumper caps to `5V` for this lesson, and align the module so its negative (`-`) pins line up with the blue (`-`) rail and positive (`+`) pins with the red (`+`) rail.
- The motor leads go to `Out1 (pin 3)` and `Out2 (pin 6)`.

## Libraries

None beyond Arduino built-ins. No library install needed.

## Sketch

[DcMotors/DcMotors.ino](DcMotors/DcMotors.ino)

Compile and upload from the repo root:

```sh
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.19-dc-motors/DcMotors
arduino-cli monitor --port COMx --config baudrate=9600
```

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/dc-motor-uno
