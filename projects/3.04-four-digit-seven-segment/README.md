# 3.4 — Four-Digit Seven-Segment Display

Buildable with the Super Starter Kit.

## Overview

A 74HC595 shift register drives a 4-digit 7-segment display (5643 series), with all four digits cycling together through 1–9 and A–F at 0.5-second intervals. The lesson page also describes an advanced variant that multiplexes each digit independently; the sketch here is the basic example.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x 830 tie-points breadboard
- [ ] (1) x 74HC595 IC
- [ ] (1) x 4-Digit 7-Segment Display
- [ ] (4) x 220Ω resistors
- [ ] (23) x M-M wires (Male to Male jumper wires)

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/3.3_4_segment_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/3.3_4_segment_bb.png

## Pin / connection notes

- UNO D9 connects to 74HC595 ST_CP (IC pin 12, latch), UNO D10 to SH_CP (IC pin 11, clock), and UNO D8 to DS (IC pin 14, data).
- 74HC595 VCC (IC pin 16) and MR (IC pin 10) connect to +5V; GND (IC pin 8) and OE (IC pin 13) connect to GND.
- The four common digit pins (DIG1–DIG4) of the common-cathode display connect through the 220Ω resistors to GND, so all four digits light together.

## Libraries

None beyond the Arduino built-ins.

## Sketch

[FourDigitSevenSegment/FourDigitSevenSegment.ino](FourDigitSevenSegment/FourDigitSevenSegment.ino)

Compile and upload from the repo root (replace `COMx` with your board's port):

```sh
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/3.04-four-digit-seven-segment/FourDigitSevenSegment
```

No serial output expected (the sketch has no `Serial.begin`).

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/4segment-uno
