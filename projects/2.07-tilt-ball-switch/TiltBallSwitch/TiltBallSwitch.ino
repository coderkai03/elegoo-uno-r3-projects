const int ledPin = 13; // the pin the built-in LED is attached to

void setup()
{
  pinMode(ledPin, OUTPUT); // initialize ledPin as an output
  pinMode(2, INPUT);
  digitalWrite(2, HIGH);   // enable internal pull-up resistor on pin 2
}

void loop()
{
  int digitalVal = digitalRead(2); // read pin 2

  if (LOW == digitalVal)
  {
    digitalWrite(ledPin, HIGH); // turn the LED on
  }
  else
  {
    digitalWrite(ledPin, LOW); // turn the LED off
  }
}
