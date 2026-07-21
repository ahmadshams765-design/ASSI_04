#include <Arduino.h>

#define LED 3
#define LDR A0

void setup() {
  pinMode(LED, OUTPUT);
  pinMode(LDR, INPUT);
}

void loop() {
  int val = map(analogRead(LDR), 0, 1023, 0, 255);
  analogWrite(LED, 255 - val);
  delay(500);
}

