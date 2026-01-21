#include <Arduino.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#include "input.h"
#include "config/config.h"
#include "game/game.h"

// ADC ranges (typical – adjust if needed)
#define KEY_UP     100
#define KEY_DOWN   300
#define KEY_LEFT   500
#define KEY_RIGHT  700
#define KEY_RESET  900
#define KEY_TOL    80

void inputTask(void *pvParameters) {
  while (1) {
    int val = analogRead(ANALOG_KEY_PIN);

    if (abs(val - KEY_UP) < KEY_TOL) gameSetDirection(1);
    else if (abs(val - KEY_DOWN) < KEY_TOL) gameSetDirection(2);
    else if (abs(val - KEY_LEFT) < KEY_TOL) gameSetDirection(3);
    else if (abs(val - KEY_RIGHT) < KEY_TOL) gameSetDirection(4);
    else if (abs(val - KEY_RESET) < KEY_TOL) gameReset();

    vTaskDelay(pdMS_TO_TICKS(80));
  }
}
