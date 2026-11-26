cmake_minimum_required(VERSION 4.3)
project(Tarea3_Analisis C)

set(CMAKE_C_STANDARD 11)

include_directories(.)

add_executable(Tarea3_Analisis
        bubbleSort.c
        data.c
        data.h
        heapSort.c
        insertionSort.c
        main.c
        mergeSort.c
        miscellaneous.c
        miscellaneous.h
        quickSort.c
        selectionSort.c
        sorts.h)

target_compile_options(Tarea3_Analisis PRIVATE
        $<$<C_COMPILER_ID:GNU,Clang>:-O2>)
