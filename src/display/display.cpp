#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_SSD1306.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#include "display.h"
#include "config/config.h"
#include "game/game.h"

Adafruit_SSD1306 display(OLED_WIDTH, OLED_HEIGHT, &Wire, -1);

void displayTask(void *pvParameters) {
  Wire.begin(OLED_SDA, OLED_SCL);
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);

  while (1) {
    display.clearDisplay();

    // small food
    int offset = (CELL_SIZE - FOOD_SIZE) / 2;
    display.fillRect(
      foodX * CELL_SIZE + offset,
      foodY * CELL_SIZE + offset,
      FOOD_SIZE,
      FOOD_SIZE,
      WHITE
    );

    // snake
    for (int i = 0; i < snakeLength; i++) {
      display.fillRect(
        snakeX[i] * CELL_SIZE,
        snakeY[i] * CELL_SIZE,
        CELL_SIZE,
        CELL_SIZE,
        WHITE
      );
    }

    if (gameOver) {
      display.setCursor(20, 30);
      display.setTextColor(WHITE);
      display.println("GAME OVER");
    }

    display.display();
    vTaskDelay(pdMS_TO_TICKS(60));
  }
}
