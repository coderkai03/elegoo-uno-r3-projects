# 2.24 — Sound Sensor Module

> **Needs extra part — sound sensor not in Super Starter Kit** (it's in Elegoo's Most Complete kit).

## Overview

Read a sound sensor module with both an analog output (real-time microphone voltage) and a digital output (high/low when sound crosses a threshold set by the onboard potentiometer). The sketch prints the analog value to the Serial Monitor and lights the built-in LED when the digital threshold is crossed.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x Sound sensor module
- [ ] (4) x F-M wires (Female to Male DuPont wires)

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.24_sound_sensor_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.24_sound_sensor_bb.png

## Pin / connection notes

- Module `AO` (analog output) connects to UNO pin `A0`.
- Module `DO` (digital output) connects to UNO pin `3`.
- Module `VCC`/`+` connects to UNO `5V`; module `GND`/`G` connects to UNO `GND`.
- The built-in LED on pin `13` (labeled `L`) indicates the digital trigger.
- The blue multi-turn potentiometer adjusts the digital trigger threshold for `DO`, not the raw analog level on `AO`; it may need up to around 10 full turns before the threshold visibly changes.

## Libraries

None beyond Arduino built-ins. No library install needed.

## Sketch

[SoundSensor/SoundSensor.ino](SoundSensor/SoundSensor.ino)

Compile and upload from the repo root:

```sh
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.24-sound-sensor/SoundSensor
arduino-cli monitor --port COMx --config baudrate=9600
```

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/sound-sensor
