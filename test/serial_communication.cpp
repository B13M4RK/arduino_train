#include <Arduino.h>

unsigned long time;
int oldtime;
int newtime;
int realtime;
bool onBtn = false;

void setup() {
    pinMode(3, OUTPUT);
    pinMode(2, INPUT_PULLUP);
    digitalWrite(3, HIGH);
    delay(1000);
    digitalWrite(3, LOW);
}

void loop() {
    if (digitalRead(2) == HIGH) {
        time = millis();
        if (!onBtn) {
            oldtime = time;
            onBtn = true;
            digitalWrite(3, HIGH);
        }
    } else {
        newtime = time;
        realtime = oldtime - newtime;
        Serial.println(realtime);
        onBtn = false;
        digitalWrite(3, LOW);
    }
}