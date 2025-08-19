int trig_pin = 2;
int echo_pin = 3;
int led_pin = 12;
int distance_To_Target;
long sonic_data;
int inch_distance;

String cm = " cm";
String inch = " inches";

void setup() {
  Serial.begin(115200);
  pinMode(trig_pin, OUTPUT);
  pinMode(echo_pin, INPUT);
  pinMode(led_pin, OUTPUT);

}

void loop() {
  digitalWrite(trig_pin, LOW);
  delayMicroseconds(10);
  digitalWrite(trig_pin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig_pin, LOW);

  sonic_data = pulseIn(echo_pin, HIGH);

  inch_distance = (sonic_data * 765. * 5280. * 12) / (3600. * 1000000);
  distance_To_Target = inch_distance / 2;

  
  Serial.println(distance_To_Target + inch);
  delay(500);

  if (distance_To_Target <= 4) {
    delay(500);
    digitalWrite(led_pin, HIGH);
  }
  else if (distance_To_Target >= 5) {
    digitalWrite(led_pin, LOW);
    delay(500);
  }
}
