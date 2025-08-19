
String userInput;
String msg1 = "What's your name ? ";
String msg2 = "Hello ";
String msg3 = ", welcome to Arduino!";

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println(msg1);

  while (Serial.available() == 0) {

  }
  userInput = Serial.readString();

  Serial.println(msg2 + userInput + msg3);

}
