#define _POSIX_C_SOURCE 200809L

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "sorts.h"
#include "data.h"

#define CANTIDAD_EJECUCIONES 10

int main(void) {
    const size_t n = TAMANO_ARREGLO_ALEATORIO;
    const struct {
        const char *nombre;
        void (*ordenar)(int[], size_t);
    } algoritmos[] = {
        {"Merge Sort", mergeSort},
        {"Heap Sort", heapSort},
        {"Quick Sort", quickSort}
    };
    const size_t cantidadAlgoritmos = sizeof(algoritmos) / sizeof(algoritmos[0]);
    double tiemposTotales[sizeof(algoritmos) / sizeof(algoritmos[0])] = {0};
    int *arreglo = malloc(n * sizeof(*arreglo));
    int *copia = malloc(n * sizeof(*copia));

    if (arreglo == NULL || copia == NULL) {
        fprintf(stderr, "No se pudo reservar memoria\n");
        free(arreglo);
        free(copia);
        return EXIT_FAILURE;
    }

    srand((unsigned int)time(NULL));
    printf("%d ejecuciones con %zu enteros aleatorios por arreglo\n", CANTIDAD_EJECUCIONES, n);

    for (int ejecucion = 0; ejecucion < CANTIDAD_EJECUCIONES; ejecucion++) {
        generarArregloAleatorio(arreglo, n);
        printf("\nEjecución %d/%d\n", ejecucion + 1, CANTIDAD_EJECUCIONES);
        fflush(stdout);

        for (size_t i = 0; i < cantidadAlgoritmos; i++) {
            struct timespec inicio, fin;
            memcpy(copia, arreglo, n * sizeof(*copia));

            clock_gettime(CLOCK_MONOTONIC, &inicio);
            algoritmos[i].ordenar(copia, n);
            clock_gettime(CLOCK_MONOTONIC, &fin);

            double tiempoTranscurrido = (fin.tv_sec - inicio.tv_sec)
                           + (fin.tv_nsec - inicio.tv_nsec) / 1e9;
            tiemposTotales[i] += tiempoTranscurrido;
            printf("  %-14s: %.9f segundos\n", algoritmos[i].nombre, tiempoTranscurrido);
            fflush(stdout);
        }
    }

    printf("\nTiempo promedio de %d ejecuciones (%zu enteros por arreglo)\n", CANTIDAD_EJECUCIONES, n);
    for (size_t i = 0; i < cantidadAlgoritmos; i++) {
        printf("  %-14s: %.9f segundos\n",
               algoritmos[i].nombre, tiemposTotales[i] / CANTIDAD_EJECUCIONES);
    }

    free(arreglo);
    free(copia);
    return EXIT_SUCCESS;
}
