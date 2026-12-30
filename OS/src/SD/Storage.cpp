#include <SD.h>
#include "Storage.h"

uint64_t sd_total_byte = 0;
float sd_total_mb = 0;

SPIClass sd_spi(HSPI);



//SD CARD -- короче перевіряємо SD карту
void system_check_sd() {
  sd_spi.begin(14, 26, 13, 27);

  if (!SD.begin(27, sd_spi)) {
    Serial.println("SD CARD ERROR");
    sd_card_read = false;
}else {
  Serial.println("SD CARD OKEY");
  sd_card_read = true; 
}
}

void system_sd_total(){
  sd_total_byte = SD.totalBytes();
  sd_total_mb = sd_total_byte / 1048576.0;
  Serial.println(sd_total_mb);
}

