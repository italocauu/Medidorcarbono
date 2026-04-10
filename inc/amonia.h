#ifndef AMONIA_H
#define AMONIA_H

extern float valor_amonia;
extern int risco_amonia;

// Gera um número aleatório com distribuição normal
float rand_normal_amonia(float mean, float stddev);

// Simula um valor de amônia atmosférica
float amonia();

// Avalia o risco com base na quantidade de amônia
int amonia_func(float valor_amonia);

#endif
