// Build a Drone's Brain, episode 1: what's inside an ESP32?
// Prints what the chip says about itself. No wiring needed.

#include "esp_chip_info.h"

void setup() {
  Serial.begin(115200);
}

void loop() {
  esp_chip_info_t chip;
  esp_chip_info(&chip);

  Serial.println();
  Serial.println("--- What's inside this chip? ---");
  Serial.printf("Chip:           %s\n", ESP.getChipModel());
  Serial.printf("Cores:          %u\n", (unsigned)ESP.getChipCores());
  Serial.printf("Speed:          %lu MHz\n", (unsigned long)ESP.getCpuFreqMHz());
  Serial.printf("Working memory: %lu KB for programs, %lu KB free now\n",
                (unsigned long)(ESP.getHeapSize() / 1024),
                (unsigned long)(ESP.getFreeHeap() / 1024));
  Serial.printf("Storage:        %lu MB\n",
                (unsigned long)(ESP.getFlashChipSize() / (1024 * 1024)));

  Serial.print("Wireless:      ");
  if (chip.features & CHIP_FEATURE_WIFI_BGN) Serial.print(" Wi-Fi");
  if (chip.features & CHIP_FEATURE_BT) Serial.print(" Bluetooth");
  if (chip.features & CHIP_FEATURE_BLE) Serial.print(" Bluetooth-LE");
  Serial.println();

  delay(5000);
}
