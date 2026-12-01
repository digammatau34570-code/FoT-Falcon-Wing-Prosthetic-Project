/*
 * Team Members: Shawn Hettiarachchi, Shrika Pilli, Sifali Maskey
 */

const int motorPin1= 9;
const int motorPin2 = 11;
const int buttonPin = 3;
int buttonReading = LOW;

void setup() {
  pinMode(motorPin1, OUTPUT);
  pinMode(motorPin2, OUTPUT);
  pinMode(buttonPin, INPUT);
}

void loop() {
  buttonReading= digitalRead(buttonPin);
  if (buttonReading == LOW) {
    delay(200);
    digitalWrite(motorPin1, HIGH);
    digitalWrite(motorPin2, HIGH);
  }
  else {
    digitalWrite(motorPin1, LOW);
    digitalWrite(motorPin2, LOW);
  }
}