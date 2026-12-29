# 2.21 — Water Level Detection Sensor Module

> **Needs extra part — water level sensor not in Super Starter Kit** (it's in Elegoo's Most Complete kit).

## Overview

Read a water level detection sensor whose exposed PCB traces change resistance as water bridges them, producing an analog voltage proportional to depth. The sketch prints the ADC reading to the Serial Monitor whenever it changes by more than 10.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (3) x F-M wires (Female to Male DuPont wires)
- [ ] (1) x Water level detection sensor module

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.22_water_level_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.22_water_level_bb.png

## Pin / connection notes

| Arduino Pin | Component | Function |
| --- | --- | --- |
| `A0` | Water Level Sensor (`S`) | Analog input for sensor data |
| `5V` | Water Level Sensor (`+`) | Power |
| `GND` | Water Level Sensor (`-`) | Ground |

## Libraries

None beyond Arduino built-ins. No library install needed.

## Sketch

[WaterLevelSensor/WaterLevelSensor.ino](WaterLevelSensor/WaterLevelSensor.ino)

Compile and upload from the repo root:

```sh
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.21-water-level-sensor/WaterLevelSensor
arduino-cli monitor --port COMx --config baudrate=9600
```

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/watersensor-uno
