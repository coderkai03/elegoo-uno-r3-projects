# ELEGOO UNO R3 Projects

A personal learning repo aggregating all 31 projects from Elegoo's official
UNO R3 getting-started guide — Part 2 Module Learning (lessons 2.1–2.25) and
Part 3 Multi-Module Combination (lessons 3.1–3.6) — so each project can be
opened in Cursor, wired from its diagram, and compiled/uploaded with Arduino
CLI without digging through the wiki.

Source guide: [ELEGOO UNO R3 Board — OSHW Getting Started & Kits](https://wiki.elegoo.com/en/oshw-getting-started-&-kits/uno-r3)

Each project folder contains a README with the components required, the
official wiring diagram, pin notes, libraries needed, and compile/upload
commands, plus the sketch itself as a ready-to-build `.ino` (where the guide
provides a complete sketch — see the notes column below).

> **Attribution:** The sketches, wiring diagrams, and lesson content are
> Elegoo's, from the official guide linked above. This repo is a personal
> study aggregation; no license is claimed over Elegoo's material. Wiring
> diagrams are embedded from Elegoo's wiki by URL rather than copied.

## Kit note

Built around the **ELEGOO UNO R3 Super Starter Kit (EL-KIT-003)**.
**23 of the 31 builds use only Super Starter Kit parts; 8 are flagged** as
needing a module from Elegoo's larger Most Complete kit (membrane keypad,
gyro, PIR, RFID, water level, MAX7219, RTC, sound sensor). See
[docs/kit-contents.md](docs/kit-contents.md) for the full contents list and
which lessons need what.

## Quickstart: Cursor + Arduino CLI

No Arduino IDE needed. One-time Windows setup:

```powershell
winget install --id ArduinoSA.CLI -e
arduino-cli core update-index
arduino-cli core install arduino:avr
arduino-cli board list
```

Then compile and upload any project from the repo root, e.g. the ultrasonic
sensor (swap in your COM port):

```powershell
arduino-cli compile --fqbn arduino:avr:uno --upload --port COM3 projects/2.09-ultrasonic-sensor/UltrasonicSensor
arduino-cli monitor --port COM3 --config baudrate=9600
```

Full setup, library installation, PlatformIO alternative, and gotchas:
[docs/cursor-arduino-cli.md](docs/cursor-arduino-cli.md).

## Project index

### Part 2 — Module Learning

| Lesson | Project | Kit | Notes |
| --- | --- | --- | --- |
| 2.1 | [LED](projects/2.01-led/) | Super kit | No sketch — LED runs off 5V |
| 2.2 | [RGB LED](projects/2.02-rgb-led/) | Super kit | Sketch partial in guide (fragments in README) |
| 2.3 | [Digital Input](projects/2.03-digital-input/) | Super kit | |
| 2.4 | [Serial Monitor](projects/2.04-serial-monitor/) | Super kit | Reference lesson; no wiring diagram, code fragments only |
| 2.5 | [Active Buzzer](projects/2.05-active-buzzer/) | Super kit | |
| 2.6 | [Passive Buzzer](projects/2.06-passive-buzzer/) | Super kit | Sketch partial in guide; needs `pitches.h` from the lesson download |
| 2.7 | [Tilt Ball Switch](projects/2.07-tilt-ball-switch/) | Super kit | |
| 2.8 | [Servo](projects/2.08-servo/) | Super kit | Library: Servo |
| 2.9 | [Ultrasonic Sensor Module](projects/2.09-ultrasonic-sensor/) | Super kit | Library: SR04 (lesson zip) |
| 2.10 | [Membrane Switch Module](projects/2.10-membrane-switch/) | ⚠️ Extra part: membrane keypad | Library: Keypad |
| 2.11 | [DHT11 Temperature and Humidity Sensor](projects/2.11-dht11/) | Super kit | Needs `dht_nonblocking` files from the lesson download |
| 2.12 | [Analog Joystick Module](projects/2.12-analog-joystick/) | Super kit | |
| 2.13 | [IR Receiver Module](projects/2.13-ir-receiver/) | Super kit | Needs `IR.h` from the lesson download + IRremote 2.6.0 |
| 2.14 | [Gyro](projects/2.14-gyro/) | ⚠️ Extra part: gyro module | |
| 2.15 | [HC-SR501 PIR Sensor](projects/2.15-hc-sr501-pir/) | ⚠️ Extra part: PIR sensor | |
| 2.16 | [RC522 RFID Module](projects/2.16-rc522-rfid/) | ⚠️ Extra part: RFID module | Library: MFRC522 |
| 2.17 | [Eight LEDs with 74HC595](projects/2.17-eight-leds-74hc595/) | Super kit | |
| 2.18 | [The Serial Monitor](projects/2.18-serial-monitor-control/) | Super kit | Reuses the 2.17 circuit |
| 2.19 | [DC Motors](projects/2.19-dc-motors/) | Super kit | 9V battery substitutes for the guide's 9V adapter |
| 2.20 | [Stepper Motor](projects/2.20-stepper-motor/) | Super kit | 9V battery substitutes for the guide's 9V adapter |
| 2.21 | [Water Level Detection Sensor Module](projects/2.21-water-level-sensor/) | ⚠️ Extra part: water level sensor | |
| 2.22 | [MAX7219 LED Dot Matrix Module](projects/2.22-max7219-dot-matrix/) | ⚠️ Extra part: MAX7219 module | Library: LedControl |
| 2.23 | [Real Time Clock Module](projects/2.23-real-time-clock/) | ⚠️ Extra part: RTC module | Library: RTClib |
| 2.24 | [Sound Sensor Module](projects/2.24-sound-sensor/) | ⚠️ Extra part: sound sensor | |
| 2.25 | [LCD Display](projects/2.25-lcd-display/) | Super kit | Library: LiquidCrystal (built in) |

### Part 3 — Multi-Module Combination

| Lesson | Project | Kit | Notes |
| --- | --- | --- | --- |
| 3.1 | [Thermometer](projects/3.01-thermometer/) | Super kit | LCD1602 + thermistor |
| 3.2 | [74HC595 and Segment Display](projects/3.02-74hc595-segment-display/) | Super kit | |
| 3.3 | [Photocell](projects/3.03-photocell/) | Super kit | |
| 3.4 | [Four-Digit Seven-Segment Display](projects/3.04-four-digit-seven-segment/) | Super kit | |
| 3.5 | [Relay and L293D](projects/3.05-relay-and-l293d/) | Super kit | |
| 3.6 | [Controlling a Stepper Motor with Remote](projects/3.06-stepper-motor-remote/) | Super kit | Needs legacy IRremote 2.x from the lesson download; 9V battery substitutes for the guide's 9V adapter |

## How the sketches were sourced

Sketches were assembled from the code fragments on each official lesson page,
in order, excluding the guide's explanation snippets. The lesson pages'
download packages were not exposed as direct links in the fetched page text,
so no official `.ino` files were retrieved; where a sketch depends on a file
that only exists inside a lesson download (`pitches.h`, `dht_nonblocking`,
`IR.h`, legacy IRremote), the project README says so explicitly instead of
inventing the missing code. Lessons 2.2, 2.4, and 2.6 are fragmentary in the
guide itself and are kept as labeled partial fragments in their READMEs
rather than fabricated complete sketches.
