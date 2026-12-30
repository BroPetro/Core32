#ifndef INPUT_H
#define INPUT_H

#include <Arduino.h>

extern bool button1;
extern bool button2;
extern bool button3;
extern bool button4;

extern int joystick_x;
extern int joystick_y;
extern bool joystick_button;

void input_init();
void input_update();

#endif
