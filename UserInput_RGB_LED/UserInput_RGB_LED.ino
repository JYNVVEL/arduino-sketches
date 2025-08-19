
String userInput;
String askMsg = "Choose a color you want to light on. (Red, Green, Blue) ";
int redPin = 4;
int grnPin = 7;
int bluPin = 12;
int LEDpins;
String error = "Invalid color, please choose between these 3; (Red, Green, Blue) ";



void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  // for (LEDpins = 1; LEDpins < 13; LEDpins++) {
  //   pinMode(LEDpins, OUTPUT);
  // }
  while (LEDpins < 13) {
    pinMode(LEDpins, OUTPUT);
    LEDpins++;
  }

}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println(askMsg);

  while (Serial.available() == 0) {

  }

  userInput = Serial.readString();

  if (strcasecmp(userInput.c_str(), "red") == 0) {
    digitalWrite(redPin, HIGH);
    digitalWrite(grnPin, LOW);
    digitalWrite(bluPin, LOW);
  }
  else if (strcasecmp(userInput.c_str(), "green") == 0) {
    digitalWrite(redPin, LOW);
    digitalWrite(grnPin, HIGH);
    digitalWrite(bluPin, LOW);
  }
  else if (strcasecmp(userInput.c_str(), "blue") == 0) {
    digitalWrite(redPin, LOW);
    digitalWrite(grnPin, LOW);
    digitalWrite(bluPin, HIGH);
  }
  else if (strcasecmp(userInput.c_str(), "on") == 0) {
    digitalWrite(redPin, HIGH);
    digitalWrite(grnPin, HIGH);
    digitalWrite(bluPin, HIGH);
  }
  else {
    Serial.println(error);
  }
}
