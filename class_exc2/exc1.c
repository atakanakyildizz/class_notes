//
// Created by Atakan Akyildiz on 08/10/25.
//
#include <stdio.h>

//define for first vector size
#define SIZE1 5
//define for first vector size
#define SIZE2 5

void merge_vectors(int *v1, int *v2, int size1, int size2);

int main() {

    int a[SIZE1], b[SIZE2];
    for (int i = 0; i < SIZE1; i++) {
        a[i]= i;
    }
    for (int i = 0; i < SIZE1; i++) {
        b[i] = i + SIZE1;
    }
    merge_vectors(&a, &b, SIZE1, SIZE2);

    for (int i = 0; i < SIZE1+SIZE2; i++) {
       printf("a[%d] = %d\n", i, a[i]);
    }

    int x=0;
    printf("& olan x=%d\n", &x);
    printf("* olan x=%d\n", *&x);

    return 0;
}

void merge_vectors(int *v1, int *v2, int size1, int size2) {
    int c[size1+size2];
    for (int i = 0; i < size1+size2; i++) {
        if (i<size1) {
            c[i] = v1[i];
        }
        else {
            c[i] = v2[i];
        }
    }
    for (int i = 0; i < size1+size2; i++) {
        v1[i] = c[i];
    }
}

