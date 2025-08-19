#include <Servo.h>

Servo my_servo;

int x_pin = A1;
int y_pin = A2;
int sw_pin = 4;
int servo_pin = 7;

int x_val;
int y_val;
int sw_val;
int wvy_val;  

String x_str = "X value: ";
String y_str = " Y value: ";
String sw_str = " Switch state: ";

int dt = 200;


void setup() {
  Serial.begin(9600);
  my_servo.attach(servo_pin);
  pinMode(x_pin, INPUT);
  pinMode(y_pin, INPUT);
  pinMode(sw_pin, INPUT);
  digitalWrite(sw_pin, HIGH);

}

void loop() {
  x_val = analogRead(x_pin);
  y_val = analogRead(y_pin);
  wvy = (180. / 1023) * x_val;
  sw_val = digitalRead(sw_pin);
  delay(dt);
  Serial.print(x_str + x_val);
  Serial.print(y_str + y_val);
  Serial.println(sw_str + sw_val);
}
