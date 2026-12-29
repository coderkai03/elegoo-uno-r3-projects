# 2.13 — IR Receiver UNO

Buildable with the Super Starter Kit.

## Overview

Decode keys pressed on an infrared remote with an IR receiver module and the IRremote library, printing the name of each recognized button to the Serial Monitor.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x IR receiver module
- [ ] (1) x IR remote
- [ ] (3) x F-M wires (Female to Male DuPont wires)

## Wiring diagram

![Wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.13_ir_receive_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.13_ir_receive_bb.png

## Pin / connection notes

- `G` is Ground (`GND`)
- `Y` is Signal (`D2`, defined as `#define RECEIVER 2` in `IR.h`)
- `R` is Power (`5V` on the UNO R3)

## Libraries

- `IRremote` version `2.6.0` — the lesson code targets IRremote 2.x and may not compile with 3.x or newer; install with `arduino-cli lib install "IRremote@2.6.0"`.
- `IR.h` — local header from the lesson download (`ir_receive.zip`) holding the pin definition and key tables (`keyValue`, `keyBuf`, `KEY_NUM`, `REPEAT`). Only `#define RECEIVER 2` is shown on the lesson page and no download-zip link is shown in the page text, so `IR.h` must be copied into the `IrReceiver/` sketch folder from the official download before compiling.

## Sketch

[IrReceiver.ino](IrReceiver/IrReceiver.ino)

Compile and upload from the repo root:

```bash
arduino-cli compile --fqbn arduino:avr:uno --upload --port COMx projects/2.13-ir-receiver/IrReceiver
```

Serial monitor:

```bash
arduino-cli monitor --port COMx --config baudrate=9600
```

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/irreceive-uno
