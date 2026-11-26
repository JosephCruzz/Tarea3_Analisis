#include "sorts.h"
#include "miscellaneous.h"

void maxHeapify(int A[], size_t n, size_t r) {

    while (r < n / 2) {

        size_t hijoizq = 2 * r + 1;
        size_t hijoder = 2 * r + 2;
        size_t mayor = r;

        if (A[hijoizq] > A[mayor]) {
            mayor = hijoizq;
        }

        if (hijoder < n && A[hijoder] > A[mayor]) {
            mayor = hijoder;
        }

        if (mayor == r) {
            break;
        }

        swap(&A[r], &A[mayor]);

        r = mayor;
    }
}

void heapSort(int A[], size_t n) {

    // Construir Max-Heap
    for (size_t i = n / 2; i > 0; i--) {
        maxHeapify(A, n, i - 1);
    }

    // Extraer el mayor y reconstruir el heap
    for (size_t i = n; i > 1; i--) {

        swap(&A[0], &A[i - 1]);

        maxHeapify(A, i - 1, 0);
    }
}
