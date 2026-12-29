# 2.10 — Membrane Switch Module UNO

> **Needs extra part — membrane keypad not in Super Starter Kit** (it's in Elegoo's Most Complete kit).

## Overview

Read keys pressed on a 4x4 matrix membrane keypad (16 keys on 8 pins) with the Keypad library and print each pressed key to the Serial Monitor.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x Membrane switch module
- [ ] (8) x M-M wires (Male to Male jumper wires)

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.10_memrane_keypad_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.10_memrane_keypad_bb.png

## Pin / connection notes

- Row pins: `rowPins = {9, 8, 7, 6}` (`D9`–`D6`)
- Column pins: `colPins = {5, 4, 3, 2}` (`D5`–`D2`)
- Note: the lesson text under the wiring diagram says the first keypad pin connects to `D2` through the eighth to `D9`, while its troubleshooting section says pin 1 goes to `D9` and pin 8 to `D2` (matching the code arrays). Follow the code arrays / troubleshooting order; if characters come out wrong, reverse the 8-wire order.

## Libraries

- `Keypad` — install with `arduino-cli lib install "Keypad"`. The lesson page mentions `custom_keypad_uno.zip` but shows no download-zip link in the page text.

## Sketch

[MembraneSwitch.ino](MembraneSwitch/MembraneSwitch.ino)

Compile and upload from the repo root:

```bash
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.10-membrane-switch/MembraneSwitch
```

Serial monitor:

```bash
arduino-cli monitor --port COMx --config baudrate=9600
```

Note: the lesson page's code fragments omit `#include <Keypad.h>` and `setup()`; both are explicitly named in its troubleshooting section (`#include <Keypad.h>`, `Serial.begin(9600)` in `custom_keypad_uno.ino`), so the sketch includes exactly those.

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/membrane-keypad-uno
