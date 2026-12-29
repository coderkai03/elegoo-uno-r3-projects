# 2.25 — LCD Display

Buildable with the Super Starter Kit.

## Overview

Wire up an LCD1602 alphanumeric display (two rows of 16 characters, LED backlight) and run the LiquidCrystal library example. The sketch shows "Hello, World!" on the first line and the number of seconds since reset on the second line; turn the 10kΩ potentiometer until the text is sharp.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x LCD1602 module
- [ ] (1) x Potentiometer (`10kΩ`)
- [ ] (1) x 830 tie-points Breadboard
- [ ] (16) x M-M wires (Male to Male jumper wires)

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.25_lcd1602_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.25_lcd1602_bb.png

## Pin / connection notes

| Arduino Pin | LCD Pin | Function |
| --- | --- | --- |
| `Digital 7` | `RS` | Register Select |
| `Digital 8` | `E` (Enable) | Enable |
| `Digital 9` | `D4` | Data bit `4` |
| `Digital 10` | `D5` | Data bit `5` |
| `Digital 11` | `D6` | Data bit `6` |
| `Digital 12` | `D7` | Data bit `7` |
| `GND` | `R/W` | Read/Write (grounded for write-only) |
| `GND` | `VSS` | Ground |
| `5V` | `VDD` (`VCC`) | Power (`+5V`) |
| `10kΩ` Potentiometer (Wiper) | `VO` | Contrast adjustment |
| `5V` | `A` | Backlight LED Anode (`+`) |
| `GND` | `K` | Backlight LED Cathode (`-`) |

Only `D4`–`D7` are wired (4-bit mode); leave `D0`–`D3` unconnected.

## Libraries

- `LiquidCrystal` (`#include <LiquidCrystal.h>`) — built-in Arduino library, no install needed. (The lesson notes that if `LiquidCrystal.h` is missing in your IDE, `LiquidCrystal.zip` is included inside its `2.25_lcd_1602.zip` download.)

## Sketch

[LcdDisplay/LcdDisplay.ino](LcdDisplay/LcdDisplay.ino)

Compile and upload from the repo root:

```sh
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.25-lcd-display/LcdDisplay
```

No serial output expected (the sketch has no `Serial.begin`).

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/lcd1602
