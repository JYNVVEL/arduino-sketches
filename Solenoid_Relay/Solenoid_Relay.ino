int relay_pin = 4;
int delay_time = 5000;

void setup() {
  Serial.begin(9600);
  pinMode(relay_pin, OUTPUT);

}

void loop() {
  digitalWrite(relay_pin, LOW);
  delay(delay_time);
  digitalWrite(relay_pin, HIGH);
  delay(delay_time);

}
