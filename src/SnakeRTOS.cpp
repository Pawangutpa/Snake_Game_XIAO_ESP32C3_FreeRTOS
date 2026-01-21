#include <Arduino.h>
#include "SnakeRTOS.h"
#include "rtos/rtos.h"

void SnakeRTOS::begin() {
  Serial.begin(115200);
  randomSeed(esp_random());
  rtosInit();
}
