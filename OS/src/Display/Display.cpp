#include <Arduino.h>
#include <TFT_eSPI.h>
#include "Display.h"
#include "../Input/Input.h"

TFT_eSPI tft = TFT_eSPI();

unsigned long start_time = 0;

int fill_loading = 0;

bool bios_menu = false;
bool os_start = false;
bool os_loading = true;
bool reset_TFT = false;
//BIOS вибір меню
int bios_selected = 1;

String system_information = "> System Information";
String boot_options = "BOOT options";

void display_init() {
    tft.init();
    tft.setRotation(0);
    tft.fillScreen(TFT_BLACK);

    tft.setTextColor(TFT_WHITE);
    tft.setTextDatum(MC_DATUM);
    tft.drawString("CORE32", 120, 120, 4);

    tft.drawRect(40, 150, 160, 12, TFT_WHITE);

    start_time = millis();
}

void display_loading() {

    if (os_loading == true) {

        if (millis() - start_time > 600 && bios_menu == false) {
            fill_loading = 158;
            os_start = true;
        }
        else if (millis() - start_time > 400 && bios_menu == false) {
            fill_loading = 120;
        }
        else if (millis() - start_time > 200 && bios_menu == false) {
            fill_loading = 80;
        }
        else if (millis() - start_time > 100 && bios_menu == false) {
            fill_loading = 40;
        }

        tft.fillRect(41, 151, fill_loading, 10, TFT_WHITE);

        if (millis() - start_time < 600) {
            if (button1_pressed && button2_pressed) {
                tft.fillScreen(TFT_BLACK);
                bios_menu = true;
                os_loading = false;
            }
        }
    }
}

void menu() {
    if (os_start == true) {
        os_loading = false;
        tft.fillScreen(TFT_BLUE);
        os_start = false;
    }
}

//Меню BIOS
void BIOS_MENU() {
    if (bios_menu == true) {

        tft.drawString("BIOS", 120, 20, 4);
        tft.drawString(system_information, 120, 50, 2);
        tft.drawString(boot_options, 120, 70, 2);

        if (joystick_down_pressed) {
            bios_selected++;
            reset_TFT = true;
        }

        if (joystick_up_pressed) {
            bios_selected--;
            reset_TFT = true;
        }
        //Очищення екрана
        if (reset_TFT) {
            tft.fillScreen(TFT_BLACK);
            reset_TFT = false;
        }

        if (bios_selected == 1) {
            system_information = "> System Information";
        } else {
            system_information = "System Information";
        }
        if (bios_selected == 2) {
            boot_options = "> BOOT options";
        } else {
            boot_options = "BOOT options";
        }

    }
}