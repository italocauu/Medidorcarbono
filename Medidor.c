#include <stdio.h>
#include "pico/stdlib.h"
#include "hardware/i2c.h"
#include "inc/ssd1306.h"
#include "hardware/adc.h"
#include "hardware/pwm.h"
#include "hardware/clocks.h"
#include "start.h"
#include "display.h"
#include "buzzer.h"
#include "joystick.h"
#include "carbono.h"
#include <time.h>
#include <stdlib.h>
#include "amonia.h"
#include "benzeno.h"

#define I2C_PORT i2c1
#define ADC_CHANNEL_0 0  // Canal ADC para o eixo X
#define ADC_CHANNEL_1 1  // Canal ADC para o eixo Y



extern float valor_simulado;

volatile bool exit_mode = false;

void button_irq_callback(uint gpio, uint32_t events)
{
    exit_mode = true;
}

int main(){
    start();
    sleep_ms(1000);
    bool menu_active = false;
    uint64_t last_update_time = time_us_64(); // Marca o tempo inicial

    // printf("chegou\n");
    // if(valor_carbono > 399.9 || valor_carbono < 1000.1 ){
    //     printf("Baixo\n");
    //     risco_carbono = 1; 
    // } else if(valor_carbono > 1999.9 || valor_carbono < 5000.1){        
    //    printf("Normal, cuidado!\n");
    //    risco_carbono = 2;
    //} else if(valor_carbono > 4999){
    //    printf("Alto Risco, corra imediatamente!\n");
    //    risco_carbono = 3;
    //}

    adc_init();
    // Make sure GPIO is high-impedance, no pullups etc
    adc_gpio_init(26);
    adc_gpio_init(27);

    
    pwm_init_buzzer(BUZZER_PIN);

    setup_joystick();

    char *text = "";    // texto do menu

    valor_carbono = carbono();
    risco_carbono = carbono_func(valor_carbono);

    valor_amonia = amonia();
    risco_amonia = amonia_func(valor_amonia);

    valor_benzeno = benzeno();
    risco_benzeno = benzeno_func(valor_benzeno);
    
    while(true){
        
    adc_select_input(ADC_CHANNEL_0);
    uint adc_y_raw = adc_read();
    const uint bar_width = 40;
    const uint adc_max = (1 << 12) - 1;
    uint bar_y_pos = adc_y_raw * bar_width / adc_max;
    joystick_read_axis(&vrx_value, &vry_value);
    printf("Eixo X: %d, Eixo Y: %d\n", vrx_value, vry_value);

    // Simulador do sensor de gas
//   srand((unsigned int) time_us_64());
    uint64_t current_time = time_us_64();  // Obtém o tempo atual

    
    if (current_time - last_update_time >= 5000000) {
        last_update_time = current_time;  // Atualiza o tempo da última medição

    valor_carbono = carbono();
    risco_carbono = carbono_func(valor_carbono);

    valor_amonia = amonia();
    risco_amonia = amonia_func(valor_amonia);

    valor_benzeno = benzeno();
    risco_benzeno = benzeno_func(valor_benzeno);

    printf("Carbono: %.2f\n", valor_carbono);
    printf("Amônia: %.2f\n", valor_amonia);
    printf("Benzeno: %.2f\n", valor_benzeno);
    printf("--------------------\n");
    }
    else{

    char msg[100];


    sleep_ms(50);


    printtext(text = "Niveis Atmosfericos: ", 30, 2, 1);

    if(risco_carbono == 1){
        printtext(text = "Carbono: Baixo risco", 6, 18, 1.5);
    }else if(risco_carbono == 2){
        printtext(text = "Carbono: Medio risco", 6, 18, 1.5);
    }else if(risco_carbono == 3){
        printtext(text = "Carbono: Alto risco", 6, 18, 1.5);
    }
    else if(risco_carbono == 0){
        printtext(text = "Carbono: Saudavel", 6, 18, 1.5);
    }

    if(risco_amonia == 1){
        printtext(text = "Amonia: Baixo risco", 6, 30, 1.5);
    }else if(risco_amonia == 2){
        printtext(text = "Amonia: Medio risco", 6, 30, 1.5);
    }else if(risco_amonia == 3){
        printtext(text = "Amonia: Alto risco", 6, 30, 1.5);
    }
    else if(risco_amonia == 0){
        printtext(text = "Amonia: Saudavel", 6, 30, 1.5);
    }

    if(risco_benzeno == 1){
        printtext(text = "Benzeno: Baixo risco", 6, 42, 1.5);
    }else if(risco_benzeno == 2){
        printtext(text = "Benzeno: Medio risco", 6, 42, 1.5);
    }else if(risco_benzeno == 3){
        printtext(text = "Benzeno: Alto risco", 6, 42, 1.5);
    }
    else if(risco_benzeno == 0){
        printtext(text = "Benzeno: Saudavel",6, 42, 1.5);
    }
    
    ssd1306_show(&disp);
    for(int i = 0; i < 10; i++)
    {
        sleep_ms(10);
    }
    }
}
}
