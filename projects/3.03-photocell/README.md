# 3.3 — Photocell

Buildable with the Super Starter Kit.

## Overview

A photocell (light-dependent resistor) is read on analog pin A0, and the measured light level controls how many of eight LEDs light up through a 74HC595 shift register — brighter light lights more LEDs.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x 830 tie-points breadboard
- [ ] (8) x LEDs
- [ ] (8) x 220Ω resistors
- [ ] (1) x 1kΩ resistor
- [ ] (1) x 74HC595 IC
- [ ] (1) x Photoresistor (Photocell)
- [ ] (16) x M-M wires (Male to Male jumper wires)

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/3.4_photocell_bb_r3.png)

https://wiki.elegoo.com/oshw-getting-started-kits/3.4_photocell_bb_r3.png

## Pin / connection notes

- The photocell connects between 5V and A0 (`lightPin = 0`); the 1kΩ resistor connects between the A0/photocell junction and GND.
- UNO D11 connects to 74HC595 ST_CP (IC pin 12, latch), UNO D9 to SH_CP (IC pin 11, clock), and UNO D12 to DS (IC pin 14, data).
- 74HC595 VCC (pin 16) and MR (pin 10) connect to 5V; GND (pin 8) and OE (pin 13) connect to GND.
- 74HC595 outputs Q0–Q7 drive LEDs 1–8 through their 220Ω resistors; LED cathodes (short leg) go to GND.

## Libraries

None beyond the Arduino built-ins.

## Sketch

[Photocell/Photocell.ino](Photocell/Photocell.ino)

Compile and upload from the repo root (replace `COMx` with your board's port):

```sh
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/3.03-photocell/Photocell
```

No serial output expected (the sketch has no `Serial.begin`).

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/photocell-uno
