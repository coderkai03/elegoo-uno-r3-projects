# 2.5 — Active Buzzer

Buildable with the Super Starter Kit.

## Overview

This lesson drives an active buzzer from a digital pin, toggling it at two different rates to produce two alternating tones. An active buzzer has a built-in oscillator, so it sounds as soon as DC voltage is applied.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x Active buzzer
- [ ] (2) x F-M wires (Female to Male DuPont wires)

## Wiring diagram

![2.5 Active Buzzer wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.5active_buzzer_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.5active_buzzer_bb.png

## Pin / connection notes

- Connect the active buzzer's `+` pin (marked on the top casing, slightly longer) to digital pin `12` and its `-` pin to `GND`, using the two F-M wires.
- No external resistor is required; connect the buzzer directly to `D12` and `GND`.
- The active buzzer is the one sealed with black epoxy/tape on the bottom; the passive buzzer has an exposed green circuit board.

## Libraries

None beyond the Arduino built-ins.

## Sketch

[ActiveBuzzer/ActiveBuzzer.ino](ActiveBuzzer/ActiveBuzzer.ino) — the complete sketch as shown on the lesson page.

Compile and upload from the repo root:

```bash
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.05-active-buzzer/ActiveBuzzer
```

No `Serial.begin` is present in the sketch, so no serial output is expected.

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/activebuzzer-uno
