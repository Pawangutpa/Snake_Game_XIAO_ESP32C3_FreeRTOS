#include <Arduino.h>
#include <SnakeRTOS.h>

SnakeRTOS snake;

void setup() {
  snake.begin();
}

void loop() {
  vTaskDelay(portMAX_DELAY);
}
