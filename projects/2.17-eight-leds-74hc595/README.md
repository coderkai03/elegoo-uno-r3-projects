# 2.17 — Eight LEDs with 74HC595

Buildable with the Super Starter Kit.

## Overview

Control eight LEDs using only three UNO output pins by shifting an 8-bit pattern into a 74HC595 serial-to-parallel shift register. The sketch lights the LEDs one by one until all eight are on, then turns them all off and repeats.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x 830 tie-points breadboard
- [ ] (8) x LEDs
- [ ] (8) x 220 ohm resistors
- [ ] (1) x `74HC595` IC
- [ ] (14) x M-M wires (Male to Male jumper wires)

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.18_74hc595_bb_uno.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.18_74hc595_bb_uno.png

## Pin / connection notes

- Digital pin `12` (`D12`) from the UNO connects to pin `#14` (`DS`) of the shift register.
- Digital pin `11` (`D11`) from the UNO connects to pin `#12` (`ST_CP`) of the shift register.
- Digital pin `9` (`D9`) from the UNO connects to pin `#11` (`SH_CP`) of the shift register.
- Pin `#8` of the IC connects to the `GND` rail, as does pin `#13` `OE`; pins `#16` `VCC` and `#10` `MR` connect to `5V`.
- Place the `74HC595` straddling the center groove of the breadboard with its U-shaped notch facing the top; pin `1` is immediately to the left of the notch.
- The longer positive (`+`) LED leads point toward the `74HC595` resistor side, and the shorter negative (`-`) leads go to the `GND` rail.

## Libraries

None beyond Arduino built-ins. No library install needed.

## Sketch

[EightLeds74hc595/EightLeds74hc595.ino](EightLeds74hc595/EightLeds74hc595.ino)

Compile and upload from the repo root:

```sh
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.17-eight-leds-74hc595/EightLeds74hc595
```

No serial output expected (the sketch has no `Serial.begin`).

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/74h595-uno
