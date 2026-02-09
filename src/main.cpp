#include <Arduino.h>
#define LDR_PIN A0
void setup() {
    Serial.begin(9600);// write your initialization code here
}

void loop() {
    Serial.begin(9600);
    int ldrValue=analogRead(LDR_PIN);
    int lightPercent=map(ldrValue,0,1023,0,100);
    Serial.println(ldrValue);
    Serial.println(lightPercent);
    delay(300);
// write your code here
}