#ifndef DATA_H
#define DATA_H

#include <stddef.h>

#define TAMANO_ARREGLO_ALEATORIO 500000000

extern int ArrayMillon[1000000];

/* Llena el arreglo con valores aleatorios de 0 a 999999; inicializar srand una sola vez antes de usar. */
void generarArregloAleatorio(int arreglo[], size_t n);

#endif
