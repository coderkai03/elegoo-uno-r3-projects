# 3.1 — Thermometer

Buildable with the Super Starter Kit.

## Overview

An NTC thermistor in a voltage divider is read on an analog pin, converted to a temperature with the Steinhart-Hart equation, and shown on an LCD1602 display, updating every 500 milliseconds.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x LCD1602 Module
- [ ] (1) x 10kΩ resistor
- [ ] (1) x Thermistor (10kΩ NTC)
- [ ] (1) x 10kΩ Potentiometer
- [ ] (1) x 830 tie-points Breadboard
- [ ] (18) x M-M wires (Male to Male jumper wires)

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/3.1_thermistor_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/3.1_thermistor_bb.png

## Pin / connection notes

- The thermistor / 10kΩ resistor voltage divider junction connects to analog pin A0 (`tempPin = 0`); one thermistor leg goes to 5V and the other end of the 10kΩ resistor goes to GND.
- LCD pins in the sketch: RS = 7, EN = 8, D4 = 9, D5 = 10, D6 = 11, D7 = 12.
- The 10kΩ contrast potentiometer connects to LCD VO; turn it slowly after uploading until the text appears sharply.
- LCD R/W, VSS, and K connect to GND; VDD and A connect to 5V.

## Libraries

- LiquidCrystal (`<LiquidCrystal.h>`) — install: `arduino-cli lib install "LiquidCrystal"`. The lesson notes you can instead import `LiquidCrystal.zip` from `thermometer-uno.zip` if needed.

## Sketch

[Thermometer/Thermometer.ino](Thermometer/Thermometer.ino)

Compile and upload from the repo root (replace `COMx` with your board's port):

```sh
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/3.01-thermometer/Thermometer
```

No serial output expected (the sketch has no `Serial.begin`).

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/thermometer-uno
