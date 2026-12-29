# 3.2 — 74HC595 and Segment Display

Buildable with the Super Starter Kit.

## Overview

A 74HC595 shift register drives a 1-digit 7-segment display, counting down from 9 to 0 at 1-second intervals before pausing and repeating.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x 830 tie-points breadboard
- [ ] (1) x 74HC595 IC
- [ ] (1) x 1-Digit 7-Segment Display
- [ ] (8) x 220Ω resistors
- [ ] (26) x M-M wires (Male to Male jumper wires)

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/3.2_segment-display_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/3.2_segment-display_bb.png

## Pin / connection notes

- 74HC595 VCC (pin 16) and MR (pin 10) connect to 3.3V (or +5V as shown in the wiring diagram); GND (pin 8) and OE (pin 13) connect to GND.
- DS (IC pin 14) connects to UNO D2, ST_CP (IC pin 12) to UNO D3, and SH_CP (IC pin 11) to UNO D4.
- 7-segment display common pins 3 and 8 connect to GND (common-cathode display).
- 74HC595 outputs Q0–Q7 connect to the corresponding display pins (a–g and DP), with one 220Ω resistor in series on each segment line.

## Libraries

None beyond the Arduino built-ins.

## Sketch

[SegmentDisplay74hc595/SegmentDisplay74hc595.ino](SegmentDisplay74hc595/SegmentDisplay74hc595.ino)

Compile and upload from the repo root (replace `COMx` with your board's port):

```sh
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/3.02-74hc595-segment-display/SegmentDisplay74hc595
```

No serial output expected (the sketch has no `Serial.begin`).

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/74hc595-uno
