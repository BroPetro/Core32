#include "src/Core/Core.h"
#include "src/SD/Storage.h"
#include "src/Input/Input.h"
#include "src/Display/Display.h"

void setup() {
    Serial.begin(115200);

    input_init();
    display_init();
}

void loop() {
    button_pressed();
    joystick_direction();

    display_loading();
    BIOS_MENU();
    menu();
}