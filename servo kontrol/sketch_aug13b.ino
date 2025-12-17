#include <Servo.h>

Servo myServo;

int button1 = 2;  // ilk buton pini
int button2 = 3;  // ikinci buton pini
int pos = 0;

void setup() {
  myServo.attach(9);  // Servo motor sinyal pini
  pinMode(button1, INPUT_PULLUP);
  pinMode(button2, INPUT_PULLUP);
}

void loop() {
  if (digitalRead(button1) == LOW) {  // Buton 1'e basılırsa
    myServo.write(0);  // 0 dereceye git
  }
  if (digitalRead(button2) == LOW) {  // Buton 2'ye basılırsa
    myServo.write(90);  // 90 dereceye git
  }
}
