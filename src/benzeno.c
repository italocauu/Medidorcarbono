#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#include "benzeno.h"  // Inclui o cabeçalho para definições

float valor_benzeno = 0;
int risco_benzeno = 0;

float rand_normal_benzeno(float mean, float stddev) {
    float u1 = ((float) rand() / RAND_MAX);
    float u2 = ((float) rand() / RAND_MAX);
    float z0 = sqrt(-2.0 * log(u1)) * cos(2.0 * M_PI * u2);
    return z0 * stddev + mean;
}

float benzeno() {
    srand(time(NULL));
    float current_value = 1.0;    // Valor inicial de benzeno em ppm (exemplo)
    float mean = current_value;   // Média para distribuição normal
    float stddev = 0.5;           // Desvio padrão para pequenas variações
    float new_value = 0;

    for (int i = 0; i < 10; i++) {
        new_value = rand_normal_benzeno(mean, stddev);
        if (new_value < 0) new_value = 0;
        if (new_value > 10) new_value = 10;  // Ajustado para limites realistas de benzeno
        mean = new_value;
    }

    return new_value;
}

int benzeno_func(float valor_benzeno) {
    if (valor_benzeno > 0.5 && valor_benzeno < 2.0) {
        printf("Baixo nível de benzeno\n");
        return 1;
    } else if (valor_benzeno >= 2.0 && valor_benzeno < 6.0) {        
        printf("Nível moderado de benzeno, fique atento!\n");
        return 2;
    } else if (valor_benzeno >= 6.0) {
        printf("Alto risco de benzeno, evacue imediatamente!\n");
        return 3;
    }
    return 0;
}
