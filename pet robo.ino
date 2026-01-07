#include <Otto.h>

Otto Otto;

#define PIN_TRIG 8
#define PIN_ECHO 9
#define PIN_BUZZER 13

void setup() {
  Otto.init(2, 3, 4, 5, 6, 7, true, PIN_BUZZER);
  Otto.home();
}


void loop() {
  int d = Otto.getDistance();

  if (d < 10) {
    Otto.playGesture(OttoLove);
  } else if (d < 20) {
    Otto.walk(1, 800, 1);
  } else {
    Otto.sleep();
  }

  delay(1000);
}
