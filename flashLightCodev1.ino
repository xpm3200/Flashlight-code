#include <bluefruit.h>

#define ledPin A0
#define switchPin A2
#define DigledPin A1

int digLedVal = 1;

void setup() {
  // put your setup code here, to run once:
  pinMode(ledPin, OUTPUT);
  pinMode(switchPin, INPUT);
  pinMode(DigledPin,OUTPUT);
  digLedVal = 1;
}

void loop() {
  // put your main code here, to run repeatedly:
  if(digitalRead(switchPin) == HIGH){
    digitalWrite(ledPin, HIGH);
  }
  else{
    digitalWrite(ledPin, LOW);
  }

  if(digLedVal == 1){
    digitalWrite(DigledPin, HIGH);
  }
  else if(digLedVal == 0){
    digitalWrite(DigledPin, LOW);
  }
}
