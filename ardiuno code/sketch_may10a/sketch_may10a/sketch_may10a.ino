#include <Servo.h>

Servo myservo;
int servoPin = 9;

void setup() {
  myservo.attach(servoPin);
  myservo.write(0); // default closed
  Serial.begin(9600);
}

void loop() {
  if (Serial.available()) {
    String command = Serial.readStringUntil('\n');
    command.trim();
    if (command == "OPEN") {
      myservo.write(90); // Open position
      delay(5000);       // Wait 5 seconds
      myservo.write(0);  // Close position
    }
  }
}
