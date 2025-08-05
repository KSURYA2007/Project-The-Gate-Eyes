#include <Servo.h>

Servo gateServo;
String input = "";

void setup() {
  Serial.begin(9600);
  gateServo.attach(9);
  gateServo.write(0); 
}

void loop() {
  while (Serial.available()) {
    char ch = Serial.read();
    if (ch == '\n') {
      input.trim();
      if (input == "OPEN") {
        gateServo.write(90);
        Serial.println("Gate Opened");
      } else if (input == "CLOSE") {
        gateServo.write(0);  
        Serial.println("Gate Closed");
      }
      input = "";  
    } else {
      input += ch;
    }
  }
}
