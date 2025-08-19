int led_pin = 6;
int button_pin1 = 2;
int button_pin2 = 3;
int buzzer_pin = 4;

int button_val1;
int button_val2;
int led_bright = 0;

String btn_str1 = "Button 1: ";
String btn_str2 = " | Button 2: ";

int dt = 200;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(led_pin, OUTPUT);
  pinMode(button_pin1, INPUT);
  pinMode(button_pin2, INPUT);
  pinMode(buzzer_pin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  button_val1 = digitalRead(button_pin1);
  button_val2 = digitalRead(button_pin2);

  Serial.println(btn_str1 + button_val1 + btn_str2 +  button_val2);
  delay(dt);


  if (button_val1 == 0) {
    led_bright = led_bright + 5;
  }
  if (button_val2 == 0) {
    led_bright = led_bright - 5;
  }

  Serial.println(led_bright);
  if (led_bright > 255){
    led_bright = 255;
    digitalWrite(buzzer_pin, HIGH);
    delay(dt);
    digitalWrite(buzzer_pin, LOW);
  }
  if (led_bright < 0){
    led_bright = 0;
  }
  analogWrite(led_pin, led_bright);
}
