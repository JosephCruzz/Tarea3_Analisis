#include "sorts.h"
#include "miscellaneous.h"

size_t partition(int A[], size_t p, size_t r) {

    int pivot = A[r];
    size_t i = p;

    for (size_t j = p; j < r; j++) {

        if (A[j] <= pivot) {
            swap(&A[i], &A[j]);
            i++;
        }
    }

    swap(&A[i], &A[r]);

    return i;
}

void quickSortRecursive(int A[], size_t p, size_t r) {

    if (p < r) {

        size_t q = partition(A, p, r);

        if (q > p) {
            quickSortRecursive(A, p, q - 1);
        }

        if (q < r) {
            quickSortRecursive(A, q + 1, r);
        }
    }
}

void quickSort(int A[], size_t n) {

    if (n < 2)
        return;

    quickSortRecursive(A, 0, n - 1);
}
