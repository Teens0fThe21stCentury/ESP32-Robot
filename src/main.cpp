#include <Arduino.h>

constexpr uint8_t LED = 2;
constexpr uint8_t Motor = 20;


void setup() {
    pinMode(LED, OUTPUT);
    pinMode(Motor, OUTPUT);
    digitalWrite(LED, HIGH);
    digitalWrite(Motor, HIGH);
}


void loop() {

}
