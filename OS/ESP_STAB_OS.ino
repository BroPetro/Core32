#include "src/Core/Core.h"
#include "src/SD/Storage.h"
#include "src/Input/Input.h"

void setup() {
  Serial.begin(115200);

}

void loop() {
  input_update();
  delay(1000);
}