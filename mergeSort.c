#include "sorts.h"
#include <stdlib.h>
#include <stdio.h>

void merge(int A[], int B[], size_t p, size_t q, size_t r) {

    size_t i = p;
    size_t j = q + 1;
    size_t k = p;

    while (i <= q && j <= r) {
        if (A[i] <= A[j]) {
            B[k] = A[i];
            i++;
        } else {
            B[k] = A[j];
            j++;
        }

        k++;
    }

    while (i <= q) {
        B[k] = A[i];
        i++;
        k++;
    }

    while (j <= r) {
        B[k] = A[j];
        j++;
        k++;
    }

    for (size_t i = p; i <= r; i++) {
        A[i] = B[i];
    }
}

void mergeSortRecursive(int A[], int B[], size_t p, size_t r) {

    if (p < r) {

        size_t q = p + (r - p) / 2;

        mergeSortRecursive(A, B, p, q);
        mergeSortRecursive(A, B, q + 1, r);

        merge(A, B, p, q, r);
    }
}

void mergeSort(int A[], size_t n) {

    if (n < 2)
        return;

    int *B = malloc(n * sizeof(int));

    if (B == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        exit(EXIT_FAILURE);
    }

    mergeSortRecursive(A, B, 0, n - 1);

    free(B);
}
