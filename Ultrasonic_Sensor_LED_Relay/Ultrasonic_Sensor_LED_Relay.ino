int trig_pin = 12;
int echo_pin = 8;
int led_pin = 4;
int relay_pin = 7;
long sonic_data;
int cm_distance;
int inch_distance;
int distance_To_Target;
int a;
String cm = " cm";
String inch = " inches";




void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(trig_pin, OUTPUT);
  pinMode(echo_pin, INPUT);
  pinMode(led_pin, OUTPUT);
  pinMode(relay_pin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:

  digitalWrite(trig_pin, LOW);
  delayMicroseconds(10);
  digitalWrite(trig_pin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig_pin, LOW);

  sonic_data = pulseIn(echo_pin, HIGH);

  // cm_distance = (sonic_data - 10 ) * 0.034 / 2;
  inch_distance = (sonic_data * 765. * 5280. * 12) / (3600. * 1000000);
  distance_To_Target = inch_distance / 2;


  // if (cm_distance <= 5) {
  //   delay(500);
  //   digitalWrite(led_pin, HIGH);
  //   digitalWrite(relay_pin, LOW);
  // }
  // else {
  //   delay(500);
  //   digitalWrite(led_pin, LOW);
  //   digitalWrite(relay_pin, HIGH);
  // }

  // Serial.println(cm_distance + cm);
  
  Serial.println(distance_To_Target + inch);
  delay(500);

  if (distance_To_Target >= 7) {
    delay(500);
    digitalWrite(led_pin, HIGH);
    digitalWrite(relay_pin, HIGH);
  }
  else if (distance_To_Target <= 3) {
    delay(500);
    digitalWrite(led_pin, LOW);
    digitalWrite(relay_pin, LOW);
  }
  
}
