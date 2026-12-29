# 2.12 — Analog Joystick Module UNO

Buildable with the Super Starter Kit.

## Overview

Read an analog joystick's X and Y axes and its press-to-select switch, printing the switch state and axis values to the Serial Monitor once per second.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x Joystick module
- [ ] (5) x F-M wires (Female to Male DuPont wires)

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.12_joystick_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.12_joystick_bb.png

## Pin / connection notes

- `SW` / `Key` -> `D2` (internal pull-up enabled in `setup()`; reads `0` pressed, `1` released)
- `VRx` (`X`) -> `A0`
- `VRy` (`Y`) -> `A1`
- `VCC` -> `5V`
- `GND` -> `GND`

## Libraries

None beyond Arduino built-ins; no library installation required.

## Sketch

[AnalogJoystick.ino](AnalogJoystick/AnalogJoystick.ino)

Compile and upload from the repo root:

```bash
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.12-analog-joystick/AnalogJoystick
```

Serial monitor:

```bash
arduino-cli monitor --port COMx --config baudrate=9600
```

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/joystick-uno
