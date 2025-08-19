// HC-SR04 Ultrasonic sensor range test
#define echoPin 11 // attach pin D11 on Arduino to ECHO pin on ultrasonic sensor
#define trigPin 12 // attach pin D12 on Arduino to TRIG pin on ultrasonic sensor
long duration; // duration of sound wave travel
int distance; // distance measured
void setup() {
  pinMode(trigPin, OUTPUT); // set trigPin as OUTPUT
  pinMode(echoPin, INPUT); // set echoPin as INPUT
  
  Serial.begin(9600); //Start serial communication at 9600 baud rate
}
void loop() {
  // clear trigPin condition
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  
  // Sets trigPin to HIGH for 10 microseconds
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  
  // Read the echoPin and return the travel time of sound wave in microseconds
  duration = pulseIn(echoPin, HIGH);
  
  // Calculate distance travelled
  distance = (duration - 10 ) * 0.034 / 2; // Speed of sound wave divided by 2 (out and back)
  // Subtract 10 from duration because of earlier 10 microsecond delay
  
  // Display the distance measured in cm in the serial monitor
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");
}