#define rightSound 5
#define leftSound 4

void setup() {
  pinMode(12, OUTPUT); //left wheel
  pinMode(13, OUTPUT); //right wheel
  pinMode(rightSound, INPUT);  // Set sensor pin as an INPUT
  pinMode(leftSound, INPUT);
  Serial.begin(9600);
}

void loop() {
  // Read Sound sensor
  int rightData = digitalRead(rightSound);
  int leftData = digitalRead(leftSound);

  // If pin goes LOW, sound is detected
  if (rightData > leftData) {
     //turn left
    digitalWrite(12, HIGH);
    digitalWrite(13, LOW);
    delay(500);
  }

  else if (leftData > rightData) {
    // turn right
    digitalWrite(12, LOW);
    digitalWrite(13, HIGH);
    delay(500);  
  }

  else {
    digitalWrite (12, LOW);
    digitalWrite(13, LOW);
  }

 }
    
