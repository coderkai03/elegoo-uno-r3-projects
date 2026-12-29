int sensorAnalogPin = A0;    // Select the Arduino input pin to accept the Sound Sensor's analog output
int sensorDigitalPin = 3;    // Select the Arduino input pin to accept the Sound Sensor's digital output
int analogValue = 0;         // Define variable to store the analog value coming from the Sound Sensor
int digitalValue;            // Define variable to store the digital value coming from the Sound Sensor
int Led13 = 13;              // Define LED port; this is the LED built in to the Arduino (labeled L)

void setup()
{
  Serial.begin(9600);                // The IDE settings for Serial Monitor/Plotter must match this speed
  pinMode(sensorDigitalPin, INPUT);  // Define pin 3 as an input port to accept digital input
  pinMode(Led13, OUTPUT);            // Define LED13 as an output port to indicate digital trigger reached
}

void loop()
{
  analogValue = analogRead(sensorAnalogPin);  // Read the value of analog pin A0 and store it in analogValue
  digitalValue = digitalRead(sensorDigitalPin); // Read the value of digital pin 3 and store it in digitalValue
  Serial.println(analogValue);                // Send the analog value to the Serial Monitor

  if (digitalValue == HIGH)                   // When the Sound Sensor outputs HIGH, turn on LED13 (L)
  {
    digitalWrite(Led13, HIGH);
  }
  else
  {
    digitalWrite(Led13, LOW);
  }

  delay(50);                                  // Slight pause so we do not overwhelm the serial interface
}
