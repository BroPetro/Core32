#ifndef INPUT_H
#define INPUT_H

#include <Arduino.h>

extern bool button1;
extern bool button2;
extern bool button3;
extern bool button4;

extern bool button1_pressed;
extern bool button2_pressed;
extern bool button3_pressed;
extern bool button4_pressed;

extern int joystick_x;
extern int joystick_y;
extern bool joystick_button;

extern bool joystick_down;
extern bool joystick_up;
extern bool joystick_left;
extern bool joystick_right;

extern bool joystick_up_pressed;
extern bool joystick_down_pressed;
extern bool joystick_left_pressed;
extern bool joystick_right_pressed;

void input_init();
void input_update();
void joystick_direction();
void button_pressed();

#endif
