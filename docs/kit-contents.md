# Kit contents and which lessons need extra parts

This repo aggregates all 31 projects from Elegoo's official UNO R3
getting-started guide. That guide's packing list matches Elegoo's larger
**Most Complete** kit, so a few lessons use modules that are not in the
**Super Starter Kit (EL-KIT-003)** this repo is built around.

**23 of the 31 builds use only Super Starter Kit parts. 8 are flagged** in
their READMEs as needing an extra module.

## ELEGOO UNO R3 Super Starter Kit (EL-KIT-003) contents

- UNO R3 controller board
- LCD1602 module (with pin header)
- Breadboard + breadboard power supply module
- Analog joystick module
- IR receiver module + IR remote
- SG90 servo motor
- Stepper motor + ULN2003 driver board
- HC-SR04 ultrasonic sensor
- DHT11 temperature and humidity module
- 9V battery with DC connector
- Active buzzer and passive buzzer
- Potentiometer
- 5V relay
- Tilt ball switch
- Push buttons
- 1-digit 7-segment display and 4-digit 7-segment display
- LEDs (assorted colors) and RGB LED
- Photoresistors (photocells)
- Thermistor
- 74HC595 shift register IC
- Resistors (assorted)
- DC motor + fan blade
- Jumper wires (male-to-male and female-to-male DuPont)
- USB cable

## Modules NOT in the Super Starter Kit

These come with Elegoo's Most Complete kit instead. Each affected lesson is
flagged in its README:

| Missing module | Lesson that needs it |
| --- | --- |
| Membrane keypad | [2.10 Membrane Switch](../projects/2.10-membrane-switch/) |
| Gyro module | [2.14 Gyro](../projects/2.14-gyro/) |
| HC-SR501 PIR motion sensor | [2.15 HC-SR501 PIR Sensor](../projects/2.15-hc-sr501-pir/) |
| RC522 RFID module | [2.16 RC522 RFID Module](../projects/2.16-rc522-rfid/) |
| Water level sensor | [2.21 Water Level Detection Sensor Module](../projects/2.21-water-level-sensor/) |
| MAX7219 LED dot matrix module | [2.22 MAX7219 LED Dot Matrix Module](../projects/2.22-max7219-dot-matrix/) |
| RTC (real-time clock) module | [2.23 Real Time Clock Module](../projects/2.23-real-time-clock/) |
| Sound sensor module | [2.24 Sound Sensor Module](../projects/2.24-sound-sensor/) |

## 9V adapter note

Lessons 2.19 (DC Motors), 2.20 (Stepper Motor), and 3.6 (Controlling a
Stepper Motor with Remote) call for a 9V 1A adapter to power the motors
through the breadboard power supply module. The Super Starter Kit's 9V
battery + DC connector substitutes for the adapter in these builds.
