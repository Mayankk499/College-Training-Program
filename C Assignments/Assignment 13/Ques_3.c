#include <stdio.h>
#include <string.h>

int main() {
    char original[100], dest[100];

    printf("Enter the source string: ");
    fgets(original, sizeof(original), stdin);
    original[strcspn(original, "\n")] = '\0';

    strcpy(dest, original);

    printf("Copied string: %s\n", dest);

    return 0;
}

