int trig_pin = 49;
int echo_pin = 48;
int grn_led = 43;
int ylw_led = 44;
int red_led = 52;
int Abuzz_pin = 45;

long sonic_data;
int distance_To_Target;
int inch_distance;

String inch = " inch";
int dt = 225;



void setup() {
  Serial.begin(115200);
  pinMode(trig_pin, OUTPUT);
  pinMode(echo_pin, INPUT);
  pinMode(grn_led, OUTPUT);
  pinMode(ylw_led, OUTPUT);
  pinMode(red_led, OUTPUT);
  pinMode(Abuzz_pin, OUTPUT);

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

  if (distance_To_Target > 8){
    digitalWrite(Abuzz_pin, HIGH);
    delayMicroseconds(100);
    digitalWrite(red_led, LOW);
    digitalWrite(ylw_led, LOW);
    digitalWrite(grn_led, LOW);
  }

  if (distance_To_Target == 8){
    digitalWrite(Abuzz_pin, LOW);
    digitalWrite(red_led, HIGH);
    delay(dt);
    digitalWrite(red_led, LOW);
    delay(dt);
    digitalWrite(ylw_led, LOW);
    digitalWrite(grn_led, LOW);
  }

  if (distance_To_Target <= 7){
    digitalWrite(Abuzz_pin, LOW);
    digitalWrite(red_led, HIGH);
    digitalWrite(ylw_led, LOW);
    digitalWrite(grn_led, LOW);
  }

  if (distance_To_Target == 6){
    digitalWrite(Abuzz_pin, LOW);
    digitalWrite(red_led, HIGH);
    digitalWrite(ylw_led, HIGH);
    delay(dt);
    digitalWrite(ylw_led, LOW);
    delay(dt);
    digitalWrite(grn_led, LOW);
  }

  if (distance_To_Target <= 5){
    digitalWrite(Abuzz_pin, LOW);
    digitalWrite(red_led, HIGH);
    digitalWrite(ylw_led, HIGH);
    digitalWrite(grn_led, LOW);
  }

  if (distance_To_Target == 4){
    digitalWrite(Abuzz_pin, LOW);
    digitalWrite(red_led, HIGH);
    digitalWrite(ylw_led, HIGH);
    digitalWrite(grn_led, HIGH);
  }

  if (distance_To_Target <= 3){
    digitalWrite(Abuzz_pin, LOW);
    digitalWrite(red_led, HIGH);
    digitalWrite(ylw_led, HIGH);
    digitalWrite(grn_led, HIGH);
  }

  if (distance_To_Target <= 2){
    digitalWrite(Abuzz_pin, HIGH);
    digitalWrite(red_led, HIGH);
    digitalWrite(ylw_led, HIGH);
    digitalWrite(grn_led, HIGH);
  }
}
