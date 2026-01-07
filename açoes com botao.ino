#include <Otto.h>

Otto Otto;

#define PIN_TRIG 8
#define PIN_ECHO 9
#define PIN_BUZZER 13

void setup() {
  Otto.init(2, 3, 4, 5, 6, 7, true, PIN_BUZZER);
  Otto.home();
}


#define BTN 10

void setup() {
  pinMode(BTN, INPUT_PULLUP);
  Otto.init(2, 3, 4, 5, 6, 7, true, PIN_BUZZER);
}

void loop() {
  if (digitalRead(BTN) == LOW) {
    Otto.playGesture(OttoVictory);
  }
}
