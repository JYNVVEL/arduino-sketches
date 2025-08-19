int led_pin = 4;
int relay_pin = 7;
int sonic_pin = 
int delay_time = 4000;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(led_pin, OUTPUT);
  pinMode(relay_pin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(led_pin, HIGH);
  digitalWrite(relay_pin, LOW);
  delay(delay_time);

  digitalWrite(led_pin, LOW);
  digitalWrite(relay_pin, HIGH);
  delay(delay_time);

}
