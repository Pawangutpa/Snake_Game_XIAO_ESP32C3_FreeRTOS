#include <Arduino.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#include "rtos.h"
#include "game/game.h"
#include "input/input.h"
#include "display/display.h"

void gameTask(void *pv) {
  gameInit();
  while (1) {
    gameUpdate();
    vTaskDelay(pdMS_TO_TICKS(250));
  }
}

void rtosInit() {
  xTaskCreate(inputTask, "Input", 2048, NULL, 2, NULL);
  xTaskCreate(gameTask, "Game", 4096, NULL, 1, NULL);
  xTaskCreate(displayTask, "Display", 4096, NULL, 1, NULL);
}
