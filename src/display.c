#include <stdio.h>
#include "pico/stdlib.h"
#include "ssd1306.h"  // Biblioteca para o SSD1306
#include "hardware/i2c.h"  // Ou "hardware/spi.h" dependendo da interface do display

extern ssd1306_t disp;
uint pos_y = 12;

uint countdown = 0;
uint countup = 2;

void printtext(char *msg, uint pos_x, uint pos_y, uint scale)
{
    ssd1306_draw_string(&disp, pos_x, pos_y, scale, msg);
}

void printselect(int x1, int y1, int x2, int y2)
{
    ssd1306_draw_empty_square(&disp, x1, y1, x2, y2);
}
