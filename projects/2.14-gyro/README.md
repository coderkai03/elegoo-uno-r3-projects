# 2.14 — gyro-uno

> **Needs extra part — gyro not in Super Starter Kit** (it's in Elegoo's Most Complete kit).

## Overview

Read raw accelerometer, gyroscope, and temperature values from an MPU-6500 IMU over I2C using only the built-in Wire library, printing them to the Serial Monitor twice per second.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x `MPU-6500` module
- [ ] (4) x F-M wires

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.15_gyro_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.15_gyro_bb.png

## Pin / connection notes

- `SDA` -> `A4`
- `SCL` -> `A5`
- `VCC` -> `5V` (or `3.3V` if the breakout module specifies `3.3V` logic)
- `GND` -> `GND`
- I2C address `0x68` (leave `AD0` unconnected or wired to `GND`)

## Libraries

None beyond Arduino built-ins: the sketch uses the built-in `Wire` (I2C) library directly, so no extra third-party library installation is required.

## Sketch

[Gyro.ino](Gyro/Gyro.ino)

Compile and upload from the repo root:

```bash
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.14-gyro/Gyro
```

Serial monitor:

```bash
arduino-cli monitor --port COMx --config baudrate=9600
```

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/gyro-uno
