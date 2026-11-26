#include "sorts.h"

void insertionSort(int A[], size_t n){


    for (size_t i = 1; i <= n-1; i++){

        int j = i;

        while (j > 0 && A[j] < A[j-1]){
            swap(&A[j], &A[j-1]);
            j = j-1;
        }

    }
}