#ifndef CONFIG_H
#define CONFIG_H

// Display
#define OLED_WIDTH   128
#define OLED_HEIGHT  64
#define CELL_SIZE    8

#define GRID_W (OLED_WIDTH / CELL_SIZE)
#define GRID_H (OLED_HEIGHT / CELL_SIZE)
#define MAX_SNAKE_LEN 64

// Food
#define FOOD_SIZE 4   // smaller than snake

// Seeed XIAO ESP32-C3
#define ANALOG_KEY_PIN A0

// I2C pins (XIAO ESP32-C3)
#define OLED_SDA 6
#define OLED_SCL 7

#endif
