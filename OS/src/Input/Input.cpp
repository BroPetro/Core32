#include <Arduino.h>
#include "Input.h"

bool button1 = false;
bool button2 = false;
bool button3 = false;
bool button4 = false;

bool button1_pressed = false;
bool button2_pressed = false;
bool button3_pressed = false;
bool button4_pressed = false;

bool joystick_button_pressed = false;

bool button1_last = true;
bool button2_last = true;
bool button3_last = true;
bool button4_last = true;
bool joystick_button_last = true;

int joystick_x = 0;
int joystick_y = 0;

bool joystick_button = false;

bool joystick_left = false;
bool joystick_right = false;
bool joystick_up = false;
bool joystick_down = false;

bool joystick_up_pressed = false;
bool joystick_down_pressed = false;
bool joystick_left_pressed = false;
bool joystick_right_pressed = false;

bool joystick_up_last = false;
bool joystick_down_last = false;
bool joystick_left_last = false;
bool joystick_right_last = false;


// Ініціалізація
void input_init() {
    pinMode(15, INPUT_PULLUP);
    pinMode(19, INPUT_PULLUP);
    pinMode(21, INPUT_PULLUP);
    pinMode(4, INPUT_PULLUP);

    pinMode(32, INPUT);
    pinMode(33, INPUT);
    pinMode(25, INPUT_PULLUP);
}


// Оновлення
void input_update() {
    button1 = digitalRead(15);
    button2 = digitalRead(19);
    button3 = digitalRead(21);
    button4 = digitalRead(4);

    joystick_x = analogRead(32);
    joystick_y = analogRead(33);
    joystick_button = digitalRead(25);
}


// Напрям джойстика
void joystick_direction() {

    if (joystick_x > 2000) {
        joystick_down = true;
    } else {
        joystick_down = false;
    }

    if (joystick_x < 1700) {
        joystick_up = true;
    } else {
        joystick_up = false;
    }

    if (joystick_y > 2000) {
        joystick_left = true;
    } else {
        joystick_left = false;
    }

    if (joystick_y < 1700) {
        joystick_right = true;
    } else {
        joystick_right = false;
    }
}


// Визначення натискання
void button_pressed() {

    input_update();

    button1_pressed = false;
    button2_pressed = false;
    button3_pressed = false;
    button4_pressed = false;
    joystick_button_pressed = false;

    if (button1_last && !button1) {
        button1_pressed = true;
    }
    button1_last = button1;

    if (button2_last && !button2) {
        button2_pressed = true;
    }
    button2_last = button2;

    if (button3_last && !button3) {
        button3_pressed = true;
    }
    button3_last = button3;

    if (button4_last && !button4) {
        button4_pressed = true;
    }
    button4_last = button4;

    joystick_direction();

    joystick_up_pressed = joystick_up && !joystick_up_last;
    joystick_down_pressed = joystick_down && !joystick_down_last;
    joystick_left_pressed = joystick_left && !joystick_left_last;
    joystick_right_pressed = joystick_right && !joystick_right_last;

    joystick_up_last = joystick_up;
    joystick_down_last = joystick_down;
    joystick_left_last = joystick_left;
    joystick_right_last = joystick_right;
    
}