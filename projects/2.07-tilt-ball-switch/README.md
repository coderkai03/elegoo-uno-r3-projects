# 2.7 — Tilt Ball Switch

Buildable with the Super Starter Kit.

## Overview

This lesson reads a tilt ball switch as a digital input to detect a small angle of inclination. When the switch closes to GND the UNO's built-in LED on pin 13 turns on; otherwise it stays off.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x Tilt Ball switch (`SW520D`)
- [ ] (1) x 830 tie-points breadboard
- [ ] (2) x M-M wires (Male to Male jumper wires)

## Wiring diagram

![2.7 Tilt Ball Switch wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.7_tilt_ball_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.7_tilt_ball_bb.png

## Pin / connection notes

- Connect one side of the `SW520D` tilt switch to digital pin `2` (`D2`) and the other side to `GND` (not `5V`), with the two leads in two different breadboard rows.
- Pin `2` is configured as an `INPUT` with the internal pull-up resistor enabled (`digitalWrite(2, HIGH)`), so it reads `HIGH` when the switch is open and `LOW` when tilted closed.
- `ledPin = 13` drives the on-board `L` LED on the UNO R3 itself; no external LED is wired in this lesson.

## Libraries

None beyond the Arduino built-ins.

## Sketch

[TiltBallSwitch/TiltBallSwitch.ino](TiltBallSwitch/TiltBallSwitch.ino) — assembled in order from the code fragments on the lesson page.

Compile and upload from the repo root:

```bash
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.07-tilt-ball-switch/TiltBallSwitch
```

No `Serial.begin` is present in the sketch, so no serial output is expected.

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/tilt-uno
