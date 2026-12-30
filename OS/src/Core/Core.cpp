#include <Arduino.h>
#include <Preferences.h>
#include "Core.h"

int battery_level = 0;

bool system_read = true;
bool sd_card_read = true;
bool restart_requested = false;

String device_name = "Core32";



void start_consol_system() {
  Serial.println("╔══════════════════════════════════╗");
  Serial.println("║  █████   █████   █████    █████  ║");
  Serial.println("║  █       █   █   █    █   █      ║");
  Serial.println("║  █       █   █   █    █   █      ║");
  Serial.println("║  █       █   █   ██████   █████  ║");
  Serial.println("║  █       █   █   ██       █      ║");
  Serial.println("║  █       █   █   █  █     █      ║");
  Serial.println("║  █████   █████   █    █   █████  ║");
  Serial.println("╚══════════════════════════════════╝");

  Serial.println("       CORE32 OPERATING SYSTEM"      );
  Serial.println("          VERSION 1.0.0"             );
}



void battery() {
  battery_level = analogRead(39);

  if (battery_level >= 2000) {
    Serial.println("GOOD");
  } else {
    Serial.println("POOR");
  }
}

void system_uptime() {
  unsigned long system_uptime = millis() / 1000;
  Serial.println(system_uptime);
}

void system_cpu_freq() {
  int cpu_freq = getCpuFrequencyMhz();
  Serial.println(cpu_freq);
}

void system_free_ram() {
  int free_ram = ESP.getFreeHeap() / 1024.0;
  bool have_ram = true;
  Serial.println(free_ram);

  if (free_ram >= 50){
    have_ram = true;
  }else {
    have_ram = false;
  }
}

void system_chip_model() {
  String chip_model = ESP.getChipModel();
  Serial.println(chip_model);
}

void system_flash_memory() {
  float flash_memory = ESP.getFlashChipSize() / 1048576.0;
  Serial.println(flash_memory);
}

void system_heap_min() {
  float heap_min = ESP.getMinFreeHeap() / 1024.0;
}

void system_restart() {
  if (restart_requested == true){
    ESP.restart();
  }
}
