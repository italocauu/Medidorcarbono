#ifndef BENZENO_H
#define BENZENO_H

extern float valor_benzeno;
extern int risco_benzeno;

// Gera um número aleatório com distribuição normal
float rand_normal_benzeno(float mean, float stddev);

// Simula um valor de benzeno atmosférico
float benzeno();

// Avalia o risco com base na quantidade de benzeno
int benzeno_func(float valor_benzeno);

#endif
