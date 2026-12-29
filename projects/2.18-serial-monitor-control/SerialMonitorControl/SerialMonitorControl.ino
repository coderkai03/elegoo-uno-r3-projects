int tDelay = 100;
int latchPin = 11;    // (11) ST_CP [RCK] on 74HC595
int clockPin = 9;     // (9)  SH_CP [SCK] on 74HC595
int dataPin = 12;     // (12) DS    [SER] on 74HC595
byte leds = 0;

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
  Serial.begin(9600);
  Serial.println("Enter LED Number 0 to 7 or 'x' to clear");
}

void loop()
{
  if (Serial.available()) // Check if serial data has been received
  {
    char ch = Serial.read(); // Read one character from serial and save it in ch

    if (ch >= '0' && ch <= '7') // Check if ch is a digit character from '0' to '7'
    {
      int led = ch - '0'; // Convert ASCII digit character ('0'..'7') to integer (0..7)
      bitSet(leds, led);
      updateShiftRegister();
      Serial.print("Turned on LED ");
      Serial.println(led);
    }

    if (ch == 'x')
    {
      leds = 0;
      updateShiftRegister();
      Serial.println("Cleared");
    }
  }
}
