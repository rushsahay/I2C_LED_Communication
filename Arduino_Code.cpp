#include <Wire.h>
void setup() {
  // put your setup code here, to run once:
  pinMode(2, OUTPUT);
  Wire.begin(0x08);
  Wire.onReceive(handleLED);
}

void loop() {
  // put your main code here, to run repeatedly:
}

void handleLED(int counts){
  int ledBit = Wire.read();
  digitalWrite(2, ledBit);
}