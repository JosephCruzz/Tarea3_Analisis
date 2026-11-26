#include "sorts.h"




void selectionSort(int A[], size_t n){

    for (size_t i=0; i <= n-1; i++){
        size_t min = i;
        
        for (size_t j=i+1; j <= n-1; j++){

            if (A[j] < A[min]) {
                min = j;
            }
        }
        swap(&A[i], &A[min]);
    }
}

