#include <Otto.h>

Otto Otto;

#define PIN_TRIG 8
#define PIN_ECHO 9
#define PIN_BUZZER 13

void setup() {
  Otto.init(2, 3, 4, 5, 6, 7, true, PIN_BUZZER);
  Otto.home();
}


long distance;

void loop() {
  distance = Otto.getDistance();

  if (distance < 15) {
    Otto.playGesture(OttoConfused);
    Otto.turn(1, 800, 1);
  } else {
    Otto.walk(1, 800, 1);
  }
}
