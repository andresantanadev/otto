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
  int r = random(1, 5);

  if (r == 1) Otto.walk(1, 800, 1);
  if (r == 2) Otto.turn(1, 800, 1);
  if (r == 3) Otto.jump(1, 800);
  if (r == 4) Otto.moonwalker(1, 800, 20, 1);

  delay(1000);
}
