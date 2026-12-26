/*
 * Team Members: Shawn Hettiarachchi, Shrika Pilli, Sifali Maskey
 */

const int motorPin1= 9;
const int motorPin2 = 11;
const int myowarePin = 3;
int myowareReading = 0;

void setup() {
  pinMode(motorPin1, OUTPUT);
  pinMode(motorPin2, OUTPUT);
  pinMode(myowarePin, INPUT);
}

void loop() {
  myowareReading = analogRead(myowarePin);
  while (myowareReading >= 650) {
    delay(200);
    digitalWrite(motorPin1, HIGH);
    digitalWrite(motorPin2, HIGH);
  }
  else {
    delay(200);
    digitalWrite(motorPin1, LOW);
    digitalWrite(motorPin2, LOW);
  }
}
