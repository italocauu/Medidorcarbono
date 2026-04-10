#ifndef PRINT_H
#define PRINT_H

#include <stdio.h>
#include "pico/stdlib.h"
#include "ssd1306.h"  // Supondo que você tenha essa biblioteca para controlar o display

// Declaração da variável externa 'disp' que provavelmente está definida em outro arquivo
extern ssd1306_t disp;
extern uint pos_y;
extern uint countdown;
extern uint countup;



/**
 * Função para imprimir texto na tela.
 * 
 * @param msg: A mensagem a ser exibida.
 * @param pos_x: Posição x de onde o texto começa.
 * @param pos_y: Posição y de onde o texto começa.
 * @param scale: Fator de escala do texto (tamanho).
 */
void printtext(char *msg, uint pos_x, uint pos_y, uint scale);

/**
 * Função para desenhar um quadrado vazio na tela.
 * 
 * @param x1: Coordenada x do ponto inicial.
 * @param y1: Coordenada y do ponto inicial.
 * @param x2: Coordenada x do ponto final.
 * @param y2: Coordenada y do ponto final.
 */
void printselect(int x1, int y1, int x2, int y2);

#endif // PRINT_H
