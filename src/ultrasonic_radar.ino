#include <Servo.h>

const int trigPin = 13;
const int echoPin = 12;
const int servoPin = 11;
const int redLedPin = 10;
const int buzzerPin = 9;

const int maxAlertDistance = 30; // Start alert at 30 cm
int wait_time = 30000;

long duration;
int distance;
Servo myServo;

// Non-blocking pulse timer variables
unsigned long previousMillis = 0;
bool alertState = false;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(redLedPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(9600);
  myServo.attach(servoPin);
}

void loop() {
  // Sweep forward from 15 to 165 degrees
  for (int i = 15; i <= 165; i++) {
    myServo.write(i);
    delay(30);
    distance = calculateDistance();
    updateAlert(distance);
    sendData(i, distance);
  }
  
  // Sweep backward from 165 to 15 degrees
  for (int i = 165; i > 15; i--) {
    myServo.write(i);
    delay(30);
    distance = calculateDistance();
    updateAlert(distance);
    sendData(i, distance);
  }
}

int calculateDistance() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  
  duration = pulseIn(echoPin, HIGH, wait_time);
  return duration * 0.034 / 2;
}

void updateAlert(int dist) {
  if (dist > 0 && dist <= maxAlertDistance) {
    // Map distance (2cm to 30cm) to pulse interval (40ms to 400ms)
    int constrainedDist = constrain(dist, 2, maxAlertDistance);
    int pulseInterval = map(constrainedDist, 2, maxAlertDistance, 40, 400);
    
    unsigned long currentMillis = millis();
    if (currentMillis - previousMillis >= pulseInterval) {
      previousMillis = currentMillis;
      alertState = !alertState;
      
      if (alertState) {
        digitalWrite(redLedPin, HIGH); // Turn red LED on
        tone(buzzerPin, 1200);         // Play 1200Hz beep
      } else {
        digitalWrite(redLedPin, LOW);  // Turn red LED off
        noTone(buzzerPin);             // Silence buzzer
      }
    }
  } else {
    // Turn both off when no object is in range
    alertState = false;
    digitalWrite(redLedPin, LOW);
    noTone(buzzerPin);
  }
}

void sendData(int angle, int dist) {
  Serial.print(angle);
  Serial.print(",");
  Serial.print(dist);
  Serial.print(".");
}
