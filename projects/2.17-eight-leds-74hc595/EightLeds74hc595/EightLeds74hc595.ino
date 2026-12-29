int tDelay = 100;
int latchPin = 11;    // (11) ST_CP [RCK] on 74HC595
int clockPin = 9;     // (9)  SH_CP [SCK] on 74HC595
int dataPin = 12;     // (12) DS    [SER] on 74HC595
byte leds = 0;

/* The most common method of using 74HC595:
 * latchPin -> LOW : Begin transmitting signals.
 * shiftOut(dataPin, clockPin, bitOrder, value)
 *   dataPin: the pin on which to output each bit (int).
 *   clockPin: the pin to toggle once dataPin has been set (int).
 *   bitOrder: order to shift out the bits; either MSBFIRST or LSBFIRST
 *             (Most Significant Bit First, or Least Significant Bit First).
 *   value: the 8-bit data to shift out (byte).
 * latchPin -> HIGH : Latch the shifted data to the output pins.
 */
void updateShiftRegister()
{
  digitalWrite(latchPin, LOW);
  shiftOut(dataPin, clockPin, LSBFIRST, leds);
  digitalWrite(latchPin, HIGH);
}

void setup()
{
  pinMode(latchPin, OUTPUT);
  pinMode(dataPin, OUTPUT);
  pinMode(clockPin, OUTPUT);
}

void loop()
{
  // Turn off all LEDs
  leds = 0;
  updateShiftRegister();
  delay(tDelay);

  // Loop i from 0 to 7 to turn on LEDs one by one
  for (int i = 0; i < 8; i++)
  {
    bitSet(leds, i);
    updateShiftRegister();
    delay(tDelay);
  }
}
