#include <SoftwareSerial.h>
SoftwareSerial bluetooth(10, 11);

const int ledPin = 9;
bool ledState = false;

void setup() {
  pinMode(ledPin, OUTPUT);

  bluetooth.begin(9600);
  Serial.begin(9600);

  digitalWrite(ledPin, LOW);
  Serial.println("Slave ready");
}

void loop() {
  if (bluetooth.available()) {
    char c = bluetooth.read();

    if (c == 'T') {
      ledState = !ledState;
      digitalWrite(ledPin, ledState);
      Serial.println("LED toggled!");
    }
  }
}