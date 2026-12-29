# 3.6 — Controlling a Stepper Motor with Remote

Buildable with the Super Starter Kit.

The guide calls for a 9V 1A adapter; the Super Starter Kit's 9V battery + DC connector substitutes.

## Overview

An infrared remote controls a 28BYJ-48 stepper motor through its ULN2003 driver board: VOL+ turns it one full revolution clockwise and VOL- one full revolution counterclockwise. A breadboard power supply module powers the motor driver separately from the UNO.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x 830 tie-points breadboard
- [ ] (1) x IR receiver module
- [ ] (1) x IR remote
- [ ] (1) x ULN2003 stepper motor driver module
- [ ] (1) x Stepper motor (28BYJ-48)
- [ ] (1) x Power supply module
- [ ] (1) x 9V 1A Adapter
- [ ] (9) x F-M wires (Female to Male DuPont wires)
- [ ] (1) x M-M wire (Male to Male jumper wire)

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/3.6_irreceive__bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/3.6_irreceive__bb.png

## Pin / connection notes

- UNO Digital 12 connects to the IR receiver S (OUT) signal pin (the sketch's inline "Digital Pin 6" comment is stale).
- UNO Digital 11 connects to ULN2003 IN1, Digital 9 to IN3, Digital 10 to IN2, and Digital 8 to IN4.
- UNO 5V powers the IR receiver VCC (+); the breadboard 5V rail from the power supply module (jumper set to 5V) powers the ULN2003 + (5V).
- GND is common between the IR receiver -, ULN2003 -, and the breadboard - rail.

## Libraries

- Stepper (`"Stepper.h"`) — install: `arduino-cli lib install "Stepper"`. The lesson notes `Stepper.zip` can be imported from `with_remote-uno.zip` if needed.
- IRremote (`"IRremote.h"`) — this sketch uses the legacy IRremote 2.x API (`decode_results`, `irrecv.decode(&results)`); import the bundled `IRremote.zip` from `with_remote-uno.zip` via Sketch > Include Library > Add .ZIP Library. Installing IRremote 3.x or 4.x from the Library Manager will cause compilation errors.

## Sketch

[StepperMotorRemote/StepperMotorRemote.ino](StepperMotorRemote/StepperMotorRemote.ino)

Compile and upload from the repo root (replace `COMx` with your board's port):

```sh
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/3.06-stepper-motor-remote/StepperMotorRemote
```

No serial output expected (the sketch has no `Serial.begin`).

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/stepmotor-uno
