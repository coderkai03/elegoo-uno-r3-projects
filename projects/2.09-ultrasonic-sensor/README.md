# 2.9 — Ultrasonic Sensor UNO

Buildable with the Super Starter Kit.

## Overview

Measure distance with an HC-SR04 ultrasonic sensor using the SR04 library and print the result in centimetres to the Serial Monitor once per second.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x Ultrasonic sensor module (`HC-SR04`)
- [ ] (4) x F-M wires (Female to Male DuPont wires)

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.9_ultrasonic_sensor_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.9_ultrasonic_sensor_bb.png

## Pin / connection notes

- `Trig` -> `D11`
- `Echo` -> `D12`
- `VCC` -> `5V`
- `GND` -> `GND`
- `SR04(ECHO_PIN, TRIG_PIN)` takes the echo pin first, then the trigger pin.

## Libraries

- `SR04` — install with `arduino-cli lib install "SR04"`. The lesson page says the SR04 library must be installed (it mentions `sr04_example.zip`) but shows no download-zip link in the page text.

## Sketch

[UltrasonicSensor.ino](UltrasonicSensor/UltrasonicSensor.ino)

Compile and upload from the repo root:

```bash
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.09-ultrasonic-sensor/UltrasonicSensor
```

Serial monitor:

```bash
arduino-cli monitor --port COMx --config baudrate=9600
```

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/hc-sr04-uno
