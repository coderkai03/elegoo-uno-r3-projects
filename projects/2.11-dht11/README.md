# 2.11 — DHT Temperature and humidity UNO

Buildable with the Super Starter Kit.

## Overview

Read temperature and humidity from a DHT11 sensor about every 3 seconds using a non-blocking library and print the readings to the Serial Monitor.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x `DHT11` Temperature and Humidity module
- [ ] (3) x F-M wires (Female to Male DuPont wires)

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.11_dht11_temperature_and_humidity_sensor_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.11_dht11_temperature_and_humidity_sensor_bb.png

## Pin / connection notes

- `VCC` (`+`) -> `5V`
- `DATA` (`OUT` / `S`) -> `D2`
- `GND` (`-`) -> `GND`
- Check your module's silkscreen: pin order varies between DHT11 breakouts.

## Libraries

- `dht_nonblocking` — no library installation: the lesson places `dht_nonblocking.h` and `dht_nonblocking.cpp` in the same directory as the `.ino` (from `dht11_uno.zip`) and includes it with `#include "dht_nonblocking.h"`. Those two files are not reproduced on the lesson page and no download-zip link is shown in the page text, so they must be copied into the `Dht11/` sketch folder from the official download before compiling.

## Sketch

[Dht11.ino](Dht11/Dht11.ino)

Compile and upload from the repo root:

```bash
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.11-dht11/Dht11
```

Serial monitor:

```bash
arduino-cli monitor --port COMx --config baudrate=9600
```

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/dht11-uno
