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
  Otto.moveArm(0, 90);  // Braço esquerdo
  delay(500);
  Otto.moveArm(1, 90);  // Braço direito
  delay(500);

  Otto.home();
  delay(1000);
}
