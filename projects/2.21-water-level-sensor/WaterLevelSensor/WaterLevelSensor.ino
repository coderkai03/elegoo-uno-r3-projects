int adc_id = 0;
int HistoryValue = 0;
char printBuffer[128];

void setup()
{
  Serial.begin(9600);
}

void loop()
{
  int value = analogRead(adc_id); // get ADC value

  /* && (logical AND) operator truth table
     false && false = false
     false && true  = false
     true  && false = false
     true  && true  = true

     || (logical OR) operator truth table
     false || false = false
     false || true  = true
     true  || false = true
     true  || true  = true

     Print level when the change from HistoryValue is greater than 10.
  */
  if (((HistoryValue >= value) && ((HistoryValue - value) > 10)) || ((HistoryValue < value) && ((value - HistoryValue) > 10)))
  {
    sprintf(printBuffer, "ADC %d level is %d\n", adc_id, value);
    // Format integers "adc_id" and "value" into a string stored in printBuffer.
    Serial.print(printBuffer);
    HistoryValue = value;
  }
}
