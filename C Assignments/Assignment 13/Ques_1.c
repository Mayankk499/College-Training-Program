#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    
    str[strcspn(str, "\n")] = '\0'; // Remove the newline character if present

    int length = strlen(str);
    printf("The length of the string is: %d\n", length);

    return 0;
}
