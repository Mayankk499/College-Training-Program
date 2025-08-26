#include <stdio.h>

int main() {
    int totalMinutes, hours, minutes;

    printf("Enter the minutes: ");
    scanf("%d", &totalMinutes);

    hours = totalMinutes / 60;
    minutes = totalMinutes % 60;

    printf("%d hours and %d minutes.\n", hours, minutes);

    return 0;
}