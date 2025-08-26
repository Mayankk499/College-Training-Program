#include <stdio.h>

int main() {
    int original[] = {1, 2, 3, 4, 8};
    int size = sizeof(original) / sizeof(original[0]);
    int copy[size];

    for (int i = 0; i < size; i++) {
        copy[i] = original[i];
    }

    printf("Original array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", original[i]);
    }
    printf("\n");

    printf("Copy array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", copy[i]);
    }
    printf("\n");

    return 0;
}

