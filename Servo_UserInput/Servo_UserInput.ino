#include <Servo.h>

int servo_pin = 12;
int servo_position = 0;

int dt = 500;

Servo my_Servo;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  my_Servo.attach(servo_pin);
  
}

void loop() {

  for ask servo
  Serial.println("Servo Angle: ");
  while (Serial.available() == 0) {

  }
  servo_position = Serial.parseInt();
  my_Servo.write(servo_position); 
}
