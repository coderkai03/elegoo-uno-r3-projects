#include <Servo.h>

/* After including the Servo library,
   we can use the "Servo" class provided by the library.
   By creating an object such as "myservo", we can access its member functions using ".". */
Servo myservo;

// Creates a Servo object named myservo.

/* You can think of Servo as a complex data type (containing functions and variables),
   and myservo as an instance variable of that type. */

void setup()
{
  /* "attach" and "write" are member functions of the "Servo" class.
     We call them through the "myservo" object created above. */
  myservo.attach(9); // connect pin 9 to the servo signal wire (orange wire)
  myservo.write(90); // move servo to center position -> 90°
}

void loop()
{
  myservo.write(90);  // move servo to center position -> 90°
  delay(1000);
  myservo.write(60);  // move servo to left position -> 60°
  delay(1000);
  myservo.write(90);  // move servo to center position -> 90°
  delay(1000);
  myservo.write(150); // move servo to right position -> 150°
  delay(1000);
}
