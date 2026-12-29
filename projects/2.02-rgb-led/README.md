# 2.2 — RGB LED

Buildable with the Super Starter Kit.

## Overview

This lesson uses PWM (`analogWrite`) on three pins to mix the red, green, and blue elements inside one common-cathode RGB LED. The sketch fades between colors, starting from red toward green and on through blue.

## Components required

- [ ] (1) x Elegoo Uno R3
- [ ] (1) x 830 Tie Points Breadboard
- [ ] (4) x M-M wires (Male to Male jumper wires)
- [ ] (1) x RGB LED
- [ ] (3) x 220 ohm resistors

## Wiring diagram

![2.2 RGB LED wiring diagram](https://wiki.elegoo.com/oshw-getting-started-kits/2.2_rgb_bb.png)

https://wiki.elegoo.com/oshw-getting-started-kits/2.2_rgb_bb.png

## Pin / connection notes

- The RGB LED in this tutorial is the common cathode type: the common pin (cathode, the longest lead, second pin from the flat side) connects to GND.
- `RED` connects to pin `6`, `GREEN` to pin `5`, and `BLUE` to pin `3` (PWM pins `~6`, `~5`, `~3`).
- Each color pin needs its own 220Ω resistor in series between the UNO pin and the LED anode.

## Libraries

None beyond the Arduino built-ins.

## Sketch

No sketch file: the guide's sketch is partial/fragmentary on the lesson page (it shows the pin definitions, `setup()`, variable declarations, the start of `loop()`, and only the red-to-green fade loop, then refers to a downloadable complete `rgb_led_uno.ino`). The fragments are reproduced below labeled PARTIAL, exactly as shown, and no complete `.ino` has been fabricated from them. There is therefore no compile/upload command for this lesson yet, and no serial output is expected from the fragments shown.

PARTIAL — fragments from the guide, in order:

```cpp
#define BLUE 3
#define GREEN 5
#define RED 6
```

```cpp
void setup()
{
  pinMode(RED, OUTPUT);
  pinMode(GREEN, OUTPUT);
  pinMode(BLUE, OUTPUT);
  digitalWrite(RED, HIGH);
  digitalWrite(GREEN, LOW);
  digitalWrite(BLUE, LOW);
}
```

```cpp
// define variables
int redValue;
int greenValue;
int blueValue;
```

```cpp
#define delayTime 10 // fading time between colors

void loop()
{
  redValue = 255; // choose a value between 0 and 255 to change the color.
  greenValue = 0;
  blueValue = 0;
```

```cpp
for (int i = 0; i < 255; i += 1) // fades out red, bringing green to full when i=255
{
  redValue -= 1;
  greenValue += 1;
  // The following was reversed, counting in the wrong directions
  // analogWrite(RED, 255 - redValue);
  // analogWrite(GREEN, 255 - greenValue);
  analogWrite(RED, redValue);
  analogWrite(GREEN, greenValue);
  delay(delayTime);
}
```

## Official lesson

https://wiki.elegoo.com/en/oshw-getting-started-&-kits/rgb-uno
