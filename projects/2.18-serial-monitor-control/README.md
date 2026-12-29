# 2.18 — The Serial Monitor

Buildable with the Super Starter Kit.

## Overview

This lesson reuses the exact same components and breadboard layout as lesson 2.17 (Eight LEDs with 74HC595) and adds control from the computer: send `0`–`7` in the Serial Monitor to turn on that LED, or `x` to clear all LEDs. Build the 2.17 circuit first if you have not already.

## Components required

The lesson page states this uses the exact same components as lesson 2.17:

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x 830 tie-points breadboard
- [ ] (8) x LEDs
- [ ] (8) x 220 ohm resistors
- [ ] (1) x `74HC595` IC
- [ ] (14) x M-M wires (Male to Male jumper wires)

## Wiring diagram

This lesson reuses the 2.17 circuit, so the diagram below is the 2.17 wiring diagram (the 2.18 page shows no wiring diagram of its own).

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.18_74hc595_bb_uno.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.18_74hc595_bb_uno.png

## Pin / connection notes

Same wiring as 2.17:

- `D12 -> #14 (DS)`, `D11 -> #12 (ST_CP)`, `D9 -> #11 (SH_CP)` on the `74HC595`.
- `#16 (VCC)` and `#10 (MR)` to `5V`; `#8 (GND)` and `#13 (OE)` to `GND`.
- All 8 LEDs have their longer `+` leads facing the `74HC595` resistors.

## Libraries

None beyond Arduino built-ins. No library install needed.

## Sketch

[SerialMonitorControl/SerialMonitorControl.ino](SerialMonitorControl/SerialMonitorControl.ino)

Compile and upload from the repo root:

```sh
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.18-serial-monitor-control/SerialMonitorControl
arduino-cli monitor --port COMx --config baudrate=9600
```

Send single characters `0`–`7` to turn on an LED, or lowercase `x` to clear all LEDs.

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/serialmonitor-uno
