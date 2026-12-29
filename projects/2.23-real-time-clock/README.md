# 2.23 — Real Time Clock Module

> **Needs extra part — RTC module not in Super Starter Kit** (it's in Elegoo's Most Complete kit).

## Overview

Use a DS1307/DS3231 real-time clock module over I2C to keep track of date and time, with a backup coin-cell battery keeping time when main power is disconnected. The sketch prints the current date and time to the Serial Monitor every second and lets you set the time by sending `YYYY-MM-DD HH:MM:SS`.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x `DS1307` / `DS3231` `RTC` module
- [ ] (4) x F-M wires (Female to Male DuPont wires)

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.23_real_time_clock_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.23_real_time_clock_bb.png

## Pin / connection notes

- `VCC -> 5V`, `GND -> GND`, `SDA -> A4`, `SCL -> A5` (`SQ`/`32K` pins are not needed).
- The downloadable example uses `RTC_DS3231 rtc;`, which shares the same I2C address (`0x68`) as the `DS1307`. If your module carries a `DS1307` chip and `rtc.lostPower()` does not trigger properly on power loss, change `RTC_DS3231 rtc;` to `RTC_DS1307 rtc;` and check `if (!rtc.isrunning())` instead.

## Libraries

- `Wire` (`#include <Wire.h>`) — built-in Arduino library, no install needed.
- `RTClib` (`#include <RTClib.h>`, by Adafruit; the lesson also notes a copy is included inside its `ds1307_example.zip` download)

```sh
arduino-cli lib install "RTClib"
```

## Sketch

[RealTimeClock/RealTimeClock.ino](RealTimeClock/RealTimeClock.ino)

Compile and upload from the repo root:

```sh
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.23-real-time-clock/RealTimeClock
arduino-cli monitor --port COMx --config baudrate=9600
```

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/realtimeclock-uno
