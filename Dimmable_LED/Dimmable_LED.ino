
int redPin = 6;
float ledVal;
int potPin = A0;
int delayTime = 300;

void setup() {
  
  Serial.begin(9600);
  pinMode(redPin, OUTPUT);
  pinMode(potPin, INPUT);
  

}

void loop() {

potVal = analogRead(potPin);
Serial.println(potVal);
delay(delayTime);

while (potVal < 300 || potVal > 1000) {
  digitalWrite(redPin, HIGH);
  potVal = analogRead(potPin);
  Serial.println(potVal);
  delay(delayTime);
}
digitalWrite(redPin, LOW);
}


