# 2.4 — Serial Monitor

Buildable with the Super Starter Kit.

## Overview

This lesson introduces the Arduino IDE's built-in Serial Monitor: how to open it, choose the port, and match its baud rate to `Serial.begin()` in a sketch. It also walks through the basic serial send and receive functions with a short example.

## Components required

The guide lists no components required for this lesson.

## Wiring diagram

The guide has no wiring diagram for this lesson, so none is shown here.

## Pin / connection notes

- The UNO R3's one hardware serial port (`Serial`) uses digital pin `0` (`RX`) and digital pin `1` (`TX`) and is also connected to the USB-to-serial converter.
- `Serial.begin()` on the UNO R3 does not accept custom `rxPin`/`txPin` arguments; disconnect wires or modules from pins `0` and `1` before uploading a sketch.

## Libraries

None beyond the Arduino built-ins. (`SoftwareSerial` is mentioned only as an option if extra serial pins are needed; it is not used in this lesson.)

## Sketch

No sketch file: the guide's code for this lesson is partial/fragmentary — it presents individual serial functions and a short example `setup()`/`loop()` that only prints a welcome message, rather than a complete project sketch. The example is reproduced below labeled PARTIAL, exactly as shown, and no complete `.ino` has been fabricated from it. There is therefore no compile/upload command for this lesson.

PARTIAL — example code from the guide:

```cpp
void setup() {
  // 1. Initialize serial port with baud rate 115200
  Serial.begin(115200);

  // Wait for serial port to connect (mainly required for native-USB boards)
  while (!Serial);

  // 2. Send welcome message
  Serial.println("Simple Serial Program");
  Serial.println("Commands:");
  Serial.println("  on     - Turn on LED");
  Serial.println("  off    - Turn off LED");
  Serial.println("  status - Check LED status");
  Serial.println("====================================");
}

void loop() {

}
```

The example uses `Serial.begin(115200)`, so a monitor opened for it must match that baud rate:

```bash
arduino-cli monitor --port COMx --config baudrate=115200
```

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/uno-serial
