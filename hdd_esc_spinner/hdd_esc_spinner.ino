#include <Servo.h>

Servo esc;

void setup() {
  esc.attach(9);
  esc.writeMicroseconds(1000);  // arm signal
  delay(2000);                  // wait for ESC to arm (beeps)
  delay(5000);                  // wait 5 seconds before starting
  // ramp up slowly to full speed
  for (int us = 1000; us <= 2000; us += 5) {
    esc.writeMicroseconds(us);
    delay(50);
  }
}

void loop() {
  // nothing — motor stays at full speed
}
