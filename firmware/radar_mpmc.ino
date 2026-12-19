#include <Servo.h>
const int trigPin = 10;
const int echoPin = 11;
const int servoPin = 12;
const int minAngle = 0;
const int maxAngle = 180;
Servo myServo;
long readRawDistance() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH, 25000);
  if (duration == 0) return -1;

  long distance = duration * 0.0343 / 2;
  return distance;
}

int getStableDistance() {
  long r[3];

  for (int i = 0; i < 3; i++) {
    r[i] = readRawDistance();
    delay(5);
  }

void setup() {
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  myServo.attach(servoPin);
}
void loop() {
  for (int angle = minAngle; angle <= maxAngle; angle++) {
    myServo.write(angle);
    delay(25);
    int d = getStableDistance();
    Serial.print(angle);
    Serial.print(",");
    Serial.print(d);
    Serial.print(".");
  }
  for (int angle = maxAngle; angle >= minAngle; angle--) {
    myServo.write(angle);
    delay(25);
    int d = getStableDistance();
    Serial.print(angle);
    Serial.print(",");
    Serial.print(d);
    Serial.print(".");
  }
}
