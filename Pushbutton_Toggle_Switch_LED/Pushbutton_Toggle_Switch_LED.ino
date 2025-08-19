int led_pin = 7;
int button_pin = 4;
// int button_read; // for button hold
int delay_time = 100;
int led_state = 0;
int button_new; // for toggle button switch
int button_old = 1;


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(led_pin, OUTPUT);
  pinMode(button_pin, INPUT);


}

void loop() {
  // put your main code here, to run repeatedly:
  // button_read = digitalRead(button_pin); // for button hold
  button_new = digitalRead(button_pin);
  // Serial.println(button_new);
  // delay(delay_time);


  // for toggle button switch
  if (button_old == 0 && button_new == 1) {
    if (led_state == 0) {
      digitalWrite(led_pin, HIGH);
      led_state = 1;

    }
    else {
      digitalWrite(led_pin, LOW);
      led_state = 0;
    }
  }
  button_old = button_new;
  delay(delay_time);

  // for button hold
  // if (button_read == 1){
  //   digitalWrite(led_pin, LOW);
  
  // }
  // else {
  //   digitalWrite(led_pin, HIGH);
  // }


}



