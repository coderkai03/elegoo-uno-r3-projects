# 2.3 — Digital Input

Buildable with the Super Starter Kit.

## Overview

Two push buttons are read as digital inputs: pressing one button turns an LED on and pressing the other turns it off. The buttons use the UNO's internal pull-up resistors, so a pressed button reads `LOW`.

## Components required

- [ ] (1) x Elegoo UNO
- [ ] (1) x 830 Tie-points Breadboard
- [ ] (1) x 5mm red LED
- [ ] (1) x 220 Ω resistor
- [ ] (2) x push switches
- [ ] (7) x M-M wires (Male to Male jumper wires)

## Wiring diagram

![2.3 Digital Input wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.3_digita_input_bb_uno_r3.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.3_digita_input_bb_uno_r3.png

## Pin / connection notes

- `ledPin` is pin `5`: the LED's longer leg (anode) connects through the 220Ω resistor to `D5`, and the shorter leg (cathode) goes to `GND`.
- `buttonApin` is pin `9` (the switch nearer the top of the breadboard / left button) and `buttonBpin` is pin `8`.
- Each switch is wired to `GND` (not `5V`); with `INPUT_PULLUP` the pin reads `HIGH` by default and drops to `LOW` when pressed.

## Libraries

None beyond the Arduino built-ins.

## Sketch

[DigitalInput/DigitalInput.ino](DigitalInput/DigitalInput.ino) — assembled in order from the code fragments on the lesson page.

Compile and upload from the repo root:

```bash
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.03-digital-input/DigitalInput
```

No `Serial.begin` is present in the sketch, so no serial output is expected.

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/uno-digital-input
