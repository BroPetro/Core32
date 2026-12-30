#ifndef STORAGE_H
#define STORAGE_H

#include <Arduino.h>

extern bool sd_card_read;

extern uint64_t sd_total_byte;
extern float sd_total_mb;

void system_check_sd();
void system_sd_total();

#endif
