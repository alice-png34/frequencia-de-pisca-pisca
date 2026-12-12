#include <Arduino.h>

int LED = 13;
int POT = A1;
int VOL = 0;

void setup() {
 pinMode(LED,OUTPUT);
}

void loop() {
  VOL= analogRead(POT);
  digitalWrite(LED,HIGH);
  delay(VOL);
  digitalWrite(LED,LOW);
  delay(VOL);
}
