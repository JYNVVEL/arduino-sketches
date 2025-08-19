
String msg = "How many blinks do you want ? : ";
int number;
int redPin = 4;
int delayTime = 500;
int a;


void setup() {
  
  Serial.begin(9600);
  pinMode(redPin, OUTPUT);

}

void loop() {
  // Ask
  Serial.println(msg);
  
  // Wait
  while (Serial.available() == 0) {

  }
  // Read
  number = Serial.parseInt();

  for (a = 1; a <= number; a++) {
    digitalWrite(redPin, HIGH);
    delay(delayTime);
    digitalWrite(redPin, HIGH);
    delay(delayTime);
  }


}
