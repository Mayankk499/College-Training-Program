#include <stdio.h>

int main() {
    int arr[] = {2, 3, 5, 2, 3, 7, 5, 7, 9};
    int size = sizeof(arr) / sizeof(arr[0]);
    int count[1000] = {0};
    int unique_element = -1;

    for (int i = 0; i < size; i++) {
        count[arr[i]]++;
    }

    for (int i = 0; i < size; i++) {
        if (count[arr[i]] == 1) {
            unique_element = arr[i];
            break;
        }
    }

    printf("%d\n", unique_element);
    return 0;
}
