int ledPin = 13;  // Built-in LED on Pin 13 of Arduino UNO R3
int pirPin = 6;   // Input pin for HC-SR501 OUT
int pirValue;     // Variable to store the PIR sensor reading

void setup()
{
  pinMode(ledPin, OUTPUT);
  pinMode(pirPin, INPUT);
  digitalWrite(ledPin, LOW);
}

void loop()
{
  pirValue = digitalRead(pirPin);
  digitalWrite(ledPin, pirValue);
}
