#ifndef SORTS_H
#define SORTS_H
#include "miscellaneous.h"
#include <stddef.h>

void insertionSort(int A[], size_t n);
void selectionSort(int A[], size_t n);
void bubbleSort(int A[], size_t n);
void merge(int A[], int B[], size_t p, size_t q, size_t r);
void mergeSortRecursive(int A[], int B[], size_t p, size_t r);
void mergeSort(int A[], size_t n);
void maxHeapify(int A[], size_t n, size_t r);
void heapSort(int A[], size_t n);
size_t partition(int A[], size_t p, size_t r);
void quickSortRecursive(int A[], size_t p, size_t r);
void quickSort(int A[], size_t n);

#endif
