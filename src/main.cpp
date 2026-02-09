#include <Arduino.h>
int lrdPin = A0;
void setup() {
// write your initialization code here
    Serial.begin(9600);
    pinMode(lrdPin, INPUT);
}

void loop() {
    int ldrValue = analogRead(lrdPin);
    int lightPercent = map(ldrValue,0,1023,0,100);
    Serial.print(ldrValue);
    Serial.print(lightPercent);
    delay(300);
// write your code here
}