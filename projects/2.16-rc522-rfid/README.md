# 2.16 — RC522 RFID UNO

> **Needs extra part — RC522 RFID not in Super Starter Kit** (it's in Elegoo's Most Complete kit).

## Overview

Read an RFID card's UID with an RC522 (MFRC522) reader over SPI, print it to the Serial Monitor, and attempt to write a new UID — which only works on UID-changeable (magic) MIFARE Classic cards, so use with care.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x `RC522` RFID module
- [ ] (7) x F-M wires (Female to Male DuPont wires)
- [ ] (1) x 830 Tie Points Breadboard

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.17_rc522_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.17_rc522_bb.png

## Pin / connection notes

- `SCK` -> `D13`
- `MISO` -> `D12`
- `MOSI` -> `D11`
- `SS` / `SDA` -> `D10`
- `RST` -> `D9`
- Power `3.3V` / `GND` (never `5V`); leave `IRQ` unconnected.

## Libraries

- `MFRC522` (`rfid`) — install with `arduino-cli lib install "MFRC522"`. The lesson page mentions `rfid-uno.zip` but shows no download-zip link in the page text.
- `SPI` is an Arduino built-in library; no separate installation required.

## Sketch

[Rc522Rfid.ino](Rc522Rfid/Rc522Rfid.ino)

Compile and upload from the repo root:

```bash
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.16-rc522-rfid/Rc522Rfid
```

Serial monitor:

```bash
arduino-cli monitor --port COMx --config baudrate=9600
```

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/rfid-uno
