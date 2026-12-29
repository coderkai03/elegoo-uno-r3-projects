# 2.15 — HR-SR501 UNO

> **Needs extra part — HC-SR501 PIR not in Super Starter Kit** (it's in Elegoo's Most Complete kit).

## Overview

Use an HC-SR501 PIR motion sensor to switch the UNO's built-in LED on pin 13 on and off as motion is detected. The module needs 30–60 seconds to initialize after power-up.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x `HC-SR501` PIR motion sensor
- [ ] (3) x F-M wires (Female to Male DuPont wires)
- [ ] (1) x 830 Tie Points Breadboard

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.16_hc-sr501_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.16_hc-sr501_bb.png

## Pin / connection notes

- `VCC` -> `5V`
- `GND` -> `GND`
- `OUT` -> `D6`
- Built-in LED on pin `13`
- Mode jumper in the `H` (repeatable-trigger) position for retriggering.

## Libraries

None beyond Arduino built-ins; no library installation required.

## Sketch

[HcSr501Pir.ino](HcSr501Pir/HcSr501Pir.ino)

Compile and upload from the repo root:

```bash
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.15-hc-sr501-pir/HcSr501Pir
```

Serial monitor:

No serial output expected (no `Serial.begin` in the sketch).

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/hcsr501-uno
