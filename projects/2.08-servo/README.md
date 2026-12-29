# 2.8 — Servo

Buildable with the Super Starter Kit.

## Overview

This lesson controls an SG90 servo with the Servo library, sweeping it between center, left, and right positions. The servo is first centered at 90 degrees in `setup()`, then moved to 60, 90, and 150 degrees with one-second pauses in `loop()`.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x Servo (`SG90`)
- [ ] (3) x M-M wires (Male to Male jumper wires)

## Wiring diagram

![2.8 Servo wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.8_servo_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.8_servo_bb.png

## Pin / connection notes

- Orange (signal) wire connects to digital pin `9` (`D9`, matching `myservo.attach(9)`).
- Red (middle, power) wire connects to the `5V` pin on the UNO.
- Brown (ground) wire connects to the `GND` pin on the UNO.

## Libraries

- `Servo` (`#include <Servo.h>`): the guide says this is the built-in Servo library in the Arduino IDE, reinstallable via Library Manager if necessary. With arduino-cli: `arduino-cli lib install "Servo"`.

## Sketch

[Servo/Servo.ino](Servo/Servo.ino) — assembled in order from the code fragments on the lesson page.

Compile and upload from the repo root:

```bash
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.08-servo/Servo
```

No `Serial.begin` is present in the sketch, so no serial output is expected.

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/servo-uno
