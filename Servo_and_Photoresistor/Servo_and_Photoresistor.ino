#include <Servo.h>

int servo_pin = 12;
int photo_pin = A1;
int photo_val;
int dt = 200;
int servo_angle;

Servo my_servo;


void setup() {
  Serial.begin(9600);
  pinMode(photo_pin, INPUT);
  my_servo.attach(servo_pin);

}

void loop() {
  photo_val = analogRead(photo_pin);
  Serial.println(photo_val);
  delay(dt);

  servo_angle = (-18. / 30.) * photo_val + (18. * 500. / 30);

  my_servo.write(servo_angle);

}
