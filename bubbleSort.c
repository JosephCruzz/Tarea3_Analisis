#include "sorts.h"

void bubbleSort(int A[],size_t n){

    for (size_t i = n-1; i > 0; i--){
        for(size_t j=0; j < i; j++){
            if (A[j] > A[j+1]){
                swap(&A[j], &A[j+1]);
            }

        }
    }
}



