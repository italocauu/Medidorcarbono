#ifndef PICO_JOYSTICK_LED_H
#define PICO_JOYSTICK_LED_H

extern ssd1306_t disp;  // Exemplo para um display SSD1306
extern uint16_t led_b_level;
extern uint16_t led_r_level;
extern uint slice_led_b;
extern uint slice_led_r;



#include "pico/stdlib.h"
#include "hardware/i2c.h"
#include "hardware/adc.h"
#include "hardware/pwm.h"
#include "ssd1306.h"

// Definições de pinos
#define VRX 26          // Pino ADC para o eixo X do joystick
#define VRY 27          // Pino ADC para o eixo Y do joystick
#define SW 22           // Pino do botão do joystick
#define LED_B 13       // Pino do LED azul
#define LED_R 11        // Pino do LED vermelho
#define PINO_SCL 14    // Pino SCL para I2C
#define PINO_SDA 15     // Pino SDA para I2C
#define I2C_PORT i2c1   // Porta I2C utilizada
#define BUZZER_PIN 21

// Definições de PWM
#define DIVIDER_PWM 4   // Divisor de clock para o PWM
#define PERIOD 65535    // Período do PWM (16 bits)



// Declarações de funções
void setup_joystick();
void setup_pwm_led(uint led, uint *slice, uint16_t level);
void setup();
void start();

#endif // PICO_JOYSTICK_LED_H