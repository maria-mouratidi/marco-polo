#define echoPin 7
#define trigPin 6
long duration;
int distance;

void setup() {
  // put your setup code here, to run once:
pinMode(12, OUTPUT);
pinMode(13, OUTPUT);
pinMode(trigPin, OUTPUT);
pinMode(echoPin, INPUT);
Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
// calculating distance
digitalWrite(trigPin, LOW);
delayMicroseconds(2);
digitalWrite(trigPin, HIGH);
delayMicroseconds(10);
digitalWrite(trigPin, LOW);
duration = pulseIn(echoPin, HIGH);
distance = duration * 0.034 / 2;
Serial.print("Distance: ");
Serial.print(distance);
Serial.println(" cm");

digitalWrite(12, HIGH);
digitalWrite(13, HIGH);

if (distance < 20){
  digitalWrite(12, LOW);
  digitalWrite(13, LOW);
  delay(200);
  digitalWrite(12, HIGH);
  delay(500); //change for 90 degrees turn
  digitalWrite(13, HIGH);
  delay(1000);
  digitalWrite(12, LOW);
  delay(900);
}
}
