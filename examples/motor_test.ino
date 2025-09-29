uint8_t dirPin1 = 11, dirPin2 = 12;


void setup() {
  // put your setup code here, to run once:
  pinMode(dirPin1, OUTPUT);
  pinMode(dirPin2, OUTPUT);
  Serial.begin(9600);
}



void moveForward() {
  // Set the direction of the motors to move forward
  digitalWrite(dirPin1, LOW);
  digitalWrite(dirPin2, LOW);
}

void moveBackward(){
  digitalWrite(dirPin1, HIGH);
  digitalWrite(dirPin2, HIGH);
}

void moveLeft() {
  // Set the direction of the motors to move left
  digitalWrite(dirPin1, HIGH);
  digitalWrite(dirPin2, LOW);
}

void moveRight() {
  // Set the direction of the motors to move right
  digitalWrite(dirPin1, LOW);
  digitalWrite(dirPin2, HIGH);
}

void loop() {
  // put your main code here, to run repeatedly:
  moveForward();
  delay(1000);

}
