#define rightSound 3
#define leftSound 2
#define piezoPin  4
#define echoPin 7 //Ultrasound item
#define trigPin 6 //Ultrasound item
long duration;
int distance;
bool left = false;
bool right = false;

void setup() {
  pinMode(12, OUTPUT); //left wheel
  pinMode(13, OUTPUT); //right wheel
  pinMode(rightSound, INPUT);  // Set sensor pin as an INPUT
  pinMode(leftSound, INPUT);
  digitalWrite(piezoPin, OUTPUT);
  pinMode(trigPin, OUTPUT); //ultrasound
  pinMode(echoPin, INPUT); //ultrasound
  attachInterrupt(digitalPinToInterrupt(leftSound), turnLeft, CHANGE);
  attachInterrupt(digitalPinToInterrupt(rightSound), turnRight, CHANGE);
  Serial.begin(9600);
}

void loop() {
   tone(piezoPin, 450); // produces a tone. Arguements: (pin number, frequency in Hz, duration)
   delay(500);
   noTone(piezoPin);

  // Read Sound sensor
  if (left == true) {
    digitalWrite(12, LOW);
    digitalWrite(13, HIGH);
    delay(500);
    //stop
    digitalWrite (12, LOW);
    digitalWrite(13, LOW); 
    delay(500); 
    left = false;
  } else if (right == true) {
    digitalWrite(12, HIGH);
    digitalWrite(13, LOW);
    delay(500);
    //stop
    digitalWrite (12, LOW);
    digitalWrite(13, LOW);
    delay(500);
    right = false;
  } 

    //calculate how far is the closest object
  digitalWrite(trigPin, LOW);
  delay(1);
  digitalWrite(trigPin, HIGH);
  delay(1);
  digitalWrite(trigPin, LOW);
  delay(1);
  duration = pulseIn(echoPin, HIGH);
  distance = duration * 0.034 / 2;
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  if (distance < 20){
    //turn left
    digitalWrite(12, HIGH);
    digitalWrite(13, LOW);
    delay(500);
    // go forward
    digitalWrite(12, HIGH);
    digitalWrite(13, HIGH);
    delay(500);
    //turn right
    digitalWrite(12, LOW);
    digitalWrite(13, HIGH);
    delay(700);
    //stop
    digitalWrite (12, LOW);
    digitalWrite(13, LOW);
    delay(500);
  }

  else{
     // go forward
    digitalWrite(12, HIGH);
    digitalWrite(13, HIGH);
    delay(500);
    //stop
    digitalWrite (12, LOW);
    digitalWrite(13, LOW);
    delay(1000);
  }
 }
void turnLeft() {
  Serial.print("INTERRUPTION");
  left = true;
}

void turnRight() {
  Serial.print("INTERRUPTION");
  right = true;
}   
