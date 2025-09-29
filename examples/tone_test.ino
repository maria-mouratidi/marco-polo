#define piezoPin 3

void setup() {
  // put your setup code here, to run once:
digitalWrite(piezoPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  tone(piezoPin, 450); // produces a tone. Arguements: (pin number, frequency in Hz, duration)
  delay(2000);
  noTone(piezoPin);
  delay(2000);

}
