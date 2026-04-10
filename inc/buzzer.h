#ifndef BUZZER_H
#define BUZZER_H

#include "pico/stdlib.h"  // Para controle de GPIO
#include "hardware/pwm.h" // Para controle de PWM

#define BUZZER_PIN 21

void pwm_init_buzzer(uint pin);
void stop_buzzer(uint pin);

#endif // BUZZER_H