# 2.6 — Passive Buzzer

Buildable with the Super Starter Kit.

## Overview

This lesson uses a passive buzzer with the `tone()` function to play eight musical notes, from Do (523 Hz) up to high Do (1047 Hz), each lasting 0.5 seconds. Note frequencies come from the `pitches.h` header rather than raw numbers.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x Passive buzzer
- [ ] (2) x F-M wires (Female to Male DuPont wires)

## Wiring diagram

![2.6 Passive Buzzer wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.6_passive_buzzer_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.6_passive_buzzer_bb.png

## Pin / connection notes

- Connect one pin (`+` / signal) of the passive buzzer to digital pin `8` (`D8`, matching `tone(8, ...)` in the code) and the other pin to `GND`, using the two F-M wires.
- The passive buzzer is the one with the exposed green circuit board on the bottom; the active buzzer has a black sealed underside.
- Do not use `analogWrite()` to play notes: its PWM frequency on the UNO R3 is fixed, so use `tone()` instead.

## Libraries

- `pitches` (`#include "pitches.h"`): the guide says the ZIP archive provided with the tutorial contains a compressed `pitches` library file; import that `pitches` ZIP into the Arduino IDE (Sketch > Include Library > Add .ZIP Library...), or place `pitches.h` in the same folder as the `.ino` sketch. The lesson page text does not expose a direct download URL for the ZIP, so none is linked here. The sketch will fail to compile until this library is installed.

## Sketch

No sketch file: the guide's sketch is partial/fragmentary on the lesson page — it shows only the `pitches.h` include, the `melody` array, and a single `tone()` call, with no `setup()` or `loop()`, and refers to a downloadable archive for the complete sketch. The fragments are reproduced below labeled PARTIAL, exactly as shown, and no complete `.ino` has been fabricated from them. There is therefore no compile/upload command for this lesson yet, and no serial output is expected from the fragments shown.

PARTIAL — fragments from the guide, in order:

```cpp
#include "pitches.h"
```

```cpp
int melody[] = {NOTE_C5, NOTE_D5, NOTE_E5, NOTE_F5, NOTE_G5, NOTE_A5, NOTE_B5, NOTE_C6};
```

```cpp
tone(8, melody[thisNote], duration);
```

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/passivebuzzer-uno
