#include <Servo.h>

int servo_pin = 9;
int angle;
int dt = 15;

Servo my_servo;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  my_servo.attach(servo_pin);
}

void loop() {
  // put your main code here, to run repeatedly:
  for (angle = 1; angle <= 180; angle++){
    my_servo.write(angle);
    delay(dt);
  }

  for (angle = 180; angle >= 0; angle--){
    my_servo.write(angle);
    delay(dt);
  }

}
