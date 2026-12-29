# Using Cursor instead of the Arduino IDE

You don't need the Arduino IDE GUI for these projects. The setup used by this
repo is **Cursor + Arduino CLI**: Cursor handles editing, Tab completions, and
the agent; Arduino CLI (Arduino's official command-line tool) handles
compiling, uploading, libraries, and the serial monitor from Cursor's
integrated terminal. Sketches stay as normal `.ino` files, exactly as the
Elegoo guide presents them, so the Cursor agent can run the whole
edit → compile → upload → monitor loop itself.

## One-time setup (Windows)

```powershell
winget install --id ArduinoSA.CLI -e
arduino-cli core update-index
arduino-cli core install arduino:avr
arduino-cli board list
```

`board list` shows the COM port your UNO R3 is on (e.g. `COM3`). Use that port
in the commands below.

## Compile and upload a project

Each sketch lives in a folder whose name matches the `.ino` file inside it
(Arduino CLI requires this), e.g.
`projects/2.09-ultrasonic-sensor/UltrasonicSensor/UltrasonicSensor.ino`.
From the repo root:

```powershell
arduino-cli compile --fqbn arduino:avr:uno --upload --port COM3 projects/2.09-ultrasonic-sensor/UltrasonicSensor
```

Swap in your actual COM port and the project you want. `arduino:avr:uno` is
the board identifier (FQBN) for an Uno R3 and its clones, including Elegoo's.

## Serial monitor

```powershell
arduino-cli monitor --port COM3 --config baudrate=9600
```

Match the baud rate to the sketch's `Serial.begin(...)` — each project README
gives the right value. **Close the monitor before uploading again**: Windows
locks the COM port while the monitor is open, and the upload will fail until
it's released. Exit the monitor with `Ctrl+C`.

## Libraries

Install a library from Arduino's library index:

```powershell
arduino-cli lib install "Library Name"
```

Some Elegoo lessons instead ship a library as a downloadable zip (for example
the SR04 library for the ultrasonic lesson). Download it from the link in the
project README, then either unzip it into `Documents\Arduino\libraries` or
install it with:

```powershell
arduino-cli lib install --zip-path path\to\library.zip
```

## Notes

- Cursor's C++ IntelliSense may show red squiggles in a plain `.ino` file
  because it can't find the Arduino core headers. That's cosmetic — Tab
  completions and the agent still work, and the `arduino-cli compile` result
  is the real verdict.
- A good agent prompt: "Compile and upload this sketch to COM3, fix any
  compile errors, but don't change pin assignments — the wiring follows the
  diagram in the README."

## Alternative: PlatformIO in Cursor

The PlatformIO extension also works inside Cursor and gives proper
IntelliSense plus build/upload/monitor buttons. A minimal `platformio.ini`
for this board:

```ini
[env:uno]
platform = atmelavr
board = uno
framework = arduino
monitor_speed = 9600
```

The trade-off: PlatformIO projects put code in `src/main.cpp` with
`#include <Arduino.h>` at the top and declare libraries as `lib_deps` in
`platformio.ini`, so every Elegoo lesson needs converting, and Elegoo's zip
libraries don't map cleanly onto the PlatformIO registry. Worth it for a
bigger project later; Arduino CLI is less friction for working through these
lessons.

## Keep the Arduino IDE as a fallback

It's still handy for the Serial Plotter (Arduino CLI's monitor is text-only)
and for driver troubleshooting if the board's COM port doesn't appear.
Elegoo UNO R3 boards may need the CH340 USB-serial driver on Windows — see
the guide's Quick Start / driver pages linked from the
[official guide index](https://wiki.elegoo.com/en/oshw-getting-started-&-kits/uno-r3).
