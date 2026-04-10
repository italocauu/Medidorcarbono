#ifndef CARBONO_H
#define CARBONO_H

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

float rand_normal(float mean, float stddev);

extern float valor_carbono;
extern int risco_carbono;

// Função para gerar um número aleatório com distribuição normal float rand_normal(float mean, float stddev);

// Função para simular a medição de carbono
float carbono();

// Função para classificar o risco baseado no valor de carbono
int carbono_func(float valor);

#endif // CARBONO_H
