#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#include "amonia.h"  // Inclui o cabeçalho para definições

float valor_amonia = 0;
int risco_amonia = 0;

float rand_normal_amonia(float mean, float stddev) {
    float u1 = ((float) rand() / RAND_MAX);
    float u2 = ((float) rand() / RAND_MAX);
    float z0 = sqrt(-2.0 * log(u1)) * cos(2.0 * M_PI * u2);
    return z0 * stddev + mean;
}

float amonia() {
    srand(time(NULL));
    float current_value = 50.0;   // Valor inicial de amônia em ppm (exemplo)
    float mean = current_value;   // Média para distribuição normal
    float stddev = 10.0;          // Desvio padrão
    float new_value = 0;

    for (int i = 0; i < 10; i++) {
        new_value = rand_normal_amonia(mean, stddev);
        if (new_value < 0) new_value = 0;
        if (new_value > 500) new_value = 500;  // Ajustado para limites realistas de amônia
        mean = new_value;
    }

    return new_value;
}

int amonia_func(float valor_amonia) {
    if (valor_amonia > 50.0 && valor_amonia < 200.0) {
        printf("Baixo nível de amônia");
        return 1;
    } else if (valor_amonia > 200.0 && valor_amonia < 400.0) {        
        printf("Nível moderado de amônia, fique atento!");
        return 2;
    } else if (valor_amonia > 400.0) {
        printf("Alto risco de amônia, evacue imediatamente!");
        return 3;
    }
    return 0;
}
