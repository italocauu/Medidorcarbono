#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#include "carbono.h"  // Certifique-se de que esse arquivo existe e está correto

// Variáveis globais
float valor_carbono = 0;
int risco_carbono = 0;

// Função para gerar valores aleatórios com distribuição normal
float rand_normal(float mean, float stddev) {
    float u1 = ((float) rand() / RAND_MAX);
    float u2 = ((float) rand() / RAND_MAX);
    float z0 = sqrt(-2.0 * log(u1)) * cos(2.0 * M_PI * u2);
    return z0 * stddev + mean;
}

// Função que simula medições de carbono
float carbono() {
    float current_value = 200.0;  // Valor inicial em ppm
    float mean = current_value;   // Média para a distribuição normal
    float stddev = 50.0;          // Desvio padrão para flutuações realistas
    float new_value = 0;

    // Simulação de 10 medições
    for (int i = 0; i < 10; i++) {
        new_value = rand_normal(mean, stddev);

        // Mantém o valor dentro de limites razoáveis (0 a 1000 ppm)
        if (new_value < 0) new_value = 0;
        if (new_value > 1000) new_value = 1000;

        mean = new_value;  // Atualiza a média para a próxima iteração
    }
    carbono_func(new_value);
    return new_value;
}


// Função que avalia o risco do nível de carbono
int carbono_func(float valor) {
    if (valor >= 400.0 && valor <= 1000.0) {
        printf("Baixo\n");
        return 1;
    } else if (valor > 1000.0 && valor <= 5000.0) {        
        printf("Normal, cuidado!\n");
        return 2;
    } else if (valor > 5000.0) {
        printf("Alto Risco, corra imediatamente!\n");
        return 3;
    }
    printf("Valor fora dos intervalos esperados.\n");
    return 0;
}

