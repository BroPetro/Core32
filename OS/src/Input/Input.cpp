#include <Arduino.h>

bool button1 = false;
bool button2 = false;
bool button3 = false;
bool button4 = false;

int joystick_x = 0;
int joystick_y = 0;
bool joystick_button = false;


//Кнопки

void input_init(){
//кнопки
  pinMode(15, INPUT_PULLUP);
  pinMode(19, INPUT_PULLUP);
  pinMode(21, INPUT_PULLUP);
  pinMode(4, INPUT_PULLUP);

//джойстик
  pinMode(32, INPUT);
  pinMode(33, INPUT);
  pinMode(25, INPUT_PULLUP);
}

void input_update(){
  button1 = digitalRead(15);
  button2 = digitalRead(19);
  button3 = digitalRead(21);
  button4 = digitalRead(4);

  joystick_x = analogRead(32);
  Serial.println(joystick_x);
  joystick_y = analogRead(33);
  Serial.println(joystick_y);
  joystick_button = digitalRead(25);
}


