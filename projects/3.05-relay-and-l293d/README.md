# 3.5 — Relay and L293D

Buildable with the Super Starter Kit.

## Overview

A 5V relay together with an L293D driver IC switches and controls a DC motor, reversing its direction in a repeating back-and-forth pattern while printing status messages to the Serial Monitor.

## Components required

- [ ] (1) x Elegoo UNO R3
- [ ] (1) x 830 tie-points breadboard
- [ ] (1) x Fan blade and 3–6V DC motor
- [ ] (1) x L293D IC
- [ ] (1) x 5V Relay

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/3.5_relay-旧版本_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/3.5_relay-旧版本_bb.png

## Pin / connection notes

- UNO Digital 5 connects to the L293D Enable (EN1,2) pin.
- UNO Digital 3 connects to L293D IN1 (DIRA); UNO Digital 4 connects to L293D IN2 (DIRB).
- UNO 5V connects to L293D VCC1 (logic power) and to VCC2 (load/coil supply, 5V/12V).
- UNO GND connects to L293D GND.

## Libraries

None beyond the Arduino built-ins.

## Sketch

[RelayAndL293d/RelayAndL293d.ino](RelayAndL293d/RelayAndL293d.ino)

Compile and upload from the repo root (replace `COMx` with your board's port):

```sh
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/3.05-relay-and-l293d/RelayAndL293d
```

Serial monitor:

```sh
arduino-cli monitor --port COMx --config baudrate=9600
```

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/relay-uno
