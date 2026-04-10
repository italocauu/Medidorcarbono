#ifndef JOYSTICK_H
#define JOYSTICK_H

#include "hardware/adc.h"
#include "pico/stdlib.h"

#define ADC_CHANNEL_0 0  // Canal ADC para o eixo X
#define ADC_CHANNEL_1 1  // Canal ADC para o eixo Y
#define SW 22 

extern uint16_t vrx_value;
extern uint16_t vry_value;

void joystick_read_axis(uint16_t *vrx_value, uint16_t *vry_value);

void joystick_init(); // Inicializa o joystick
void joystick_read_axis(uint16_t *vrx_value, uint16_t *vry_value); // Lê os eixos X e Y
bool joystick_button_pressed(); // Verifica se o botão foi pressionado
void update_cursor_position();

#endif // JOYSTICK_H
