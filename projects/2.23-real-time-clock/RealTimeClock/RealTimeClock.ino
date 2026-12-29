#include <Wire.h>
#include <RTClib.h>

RTC_DS3231 rtc;

void setup()
{
  Serial.begin(9600);
  Serial.println("Initialize RTC module");

  if (!rtc.begin())
  {
    Serial.println("Couldn't find RTC");
    while (1);
  }

  if (rtc.lostPower())
  {
    Serial.println("RTC lost power, setting compile time!");
    rtc.adjust(DateTime(F(__DATE__), F(__TIME__)));
  }

  Serial.println("Enter time to set: YYYY-MM-DD HH:MM:SS");
}

void loop()
{
  if (Serial.available() >= 19)
  {
    String input = Serial.readStringUntil('\n');
    input.trim();

    if (input.length() >= 19)
    {
      int year = input.substring(0, 4).toInt();
      int month = input.substring(5, 7).toInt();
      int day = input.substring(8, 10).toInt();
      int hour = input.substring(11, 13).toInt();
      int minute = input.substring(14, 16).toInt();
      int second = input.substring(17, 19).toInt();

      rtc.adjust(DateTime(year, month, day, hour, minute, second));
      Serial.println("Time set successfully!");
    }
  }

  DateTime now = rtc.now();

  Serial.print(now.year(), DEC);   Serial.print("-");
  if (now.month() < 10) Serial.print("0");
  Serial.print(now.month(), DEC);  Serial.print("-");
  if (now.day() < 10) Serial.print("0");
  Serial.print(now.day(), DEC);    Serial.print(" ");
  if (now.hour() < 10) Serial.print("0");
  Serial.print(now.hour(), DEC);   Serial.print(":");
  if (now.minute() < 10) Serial.print("0");
  Serial.print(now.minute(), DEC); Serial.print(":");
  if (now.second() < 10) Serial.print("0");
  Serial.println(now.second(), DEC);

  delay(1000);
}
