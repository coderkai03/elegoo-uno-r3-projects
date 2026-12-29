# 2.22 — MAX7219 LED Dot Matrix Module

> **Needs extra part — MAX7219 not in Super Starter Kit** (it's in Elegoo's Most Complete kit).

## Overview

Drive an 8×8 LED dot matrix through a MAX7219 driver chip, controlling all 64 LEDs with only three digital pins. The sketch displays the letters of "Arduino" followed by row, column, and single-LED animation effects.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x `MAX7219` module
- [ ] (5) x M-M wires (Male to Male jumper wires)

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.14_max7219_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.14_max7219_bb.png

## Pin / connection notes

| Arduino Pin | `MAX72XX` Pin | Function |
| --- | --- | --- |
| `D12` | `DIN` (`DataIn`) | Data input |
| `D10` | `CLK` | Clock input |
| `D11` | `CS` (`LOAD`) | Load / Chip Select input |
| `5V` | `VCC` | Power |
| `GND` | `GND` | Ground |

Connect to the module's input header (`VCC`, `GND`, `DIN`, `CS`, `CLK`), not the `DOUT` side.

## Libraries

- `LedControl` (`#include "LedControl.h"`)

```sh
arduino-cli lib install "LedControl"
```

## Sketch

[Max7219DotMatrix/Max7219DotMatrix.ino](Max7219DotMatrix/Max7219DotMatrix.ino)

Compile and upload from the repo root:

```sh
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.22-max7219-dot-matrix/Max7219DotMatrix
```

No serial output expected (the sketch has no `Serial.begin`).

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/max7219-uno
