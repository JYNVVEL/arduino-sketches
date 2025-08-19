
int redPin = 4;
int grnPin = 7;
int photoPin = A1;
int photoVal;
int delayTime = 300;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(photoPin, INPUT);
  pinMode(redPin, OUTPUT);
  pinMode(grnPin, OUTPUT);

  }

void loop() {
  // put your main code here, to run repeatedly:
  photoVal = analogRead(photoPin);
  Serial.println(photoVal);
  delay(delayTime);

  if (photoVal <= 650) {
    digitalWrite(redPin, HIGH);
    digitalWrite(grnPin, LOW);
  }
  else if (photoVal <= 800) {
    digitalWrite(redPin, LOW);
    digitalWrite(grnPin, HIGH);
  }
  else {
    digitalWrite(redPin, LOW);
    digitalWrite(grnPin, LOW);
  }

}
