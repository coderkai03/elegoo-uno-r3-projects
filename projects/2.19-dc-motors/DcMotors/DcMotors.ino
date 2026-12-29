#define ENABLE 5 // enable connected to D5
#define DIRA 3   // In1 connected to D3
#define DIRB 4   // In2 connected to D4

int i;

void setup()
{
  //---set pin direction
  pinMode(ENABLE, OUTPUT);
  pinMode(DIRA, OUTPUT);
  pinMode(DIRB, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  //---back and forth example
  Serial.println("One way, then reverse");
  digitalWrite(ENABLE, HIGH); // enable on
  for (i = 0; i < 5; i++)
  {
    digitalWrite(DIRA, HIGH); // one way
    digitalWrite(DIRB, LOW);
    delay(500);
    digitalWrite(DIRA, LOW);  // reverse
    digitalWrite(DIRB, HIGH);
    delay(500);
  }
  digitalWrite(ENABLE, LOW); // disable
  delay(2000);

  Serial.println("fast Slow example");
  //---fast/slow stop example
  digitalWrite(ENABLE, HIGH); // enable on
  digitalWrite(DIRA, HIGH);   // one way
  digitalWrite(DIRB, LOW);
  delay(3000);
  digitalWrite(ENABLE, LOW);  // slow stop (coast)
  delay(1000);
  digitalWrite(ENABLE, HIGH); // enable on
  digitalWrite(DIRA, LOW);    // reverse
  digitalWrite(DIRB, HIGH);
  delay(3000);
  digitalWrite(DIRB, LOW);    // fast stop (both DIRA and DIRB are LOW to brake)
  delay(2000);

  Serial.println("PWM full then slow");
  //---PWM example, full speed then slow
  analogWrite(ENABLE, 255); // full speed
  digitalWrite(DIRA, HIGH); // one way
  digitalWrite(DIRB, LOW);
  delay(2000);
  analogWrite(ENABLE, 180); // high speed
  delay(2000);
  analogWrite(ENABLE, 128); // half speed
  delay(2000);
  analogWrite(ENABLE, 50);  // low speed
  delay(2000);
  analogWrite(ENABLE, 128); // half speed
  delay(2000);
  analogWrite(ENABLE, 180); // high speed
  delay(2000);
  analogWrite(ENABLE, 255); // full speed
  delay(2000);
  digitalWrite(ENABLE, LOW); // all done
  delay(10000);
}
