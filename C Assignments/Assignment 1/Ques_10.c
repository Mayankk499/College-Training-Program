#include <stdio.h>

int main() {
    int total_seconds, hours, minutes, Seconds;

    printf("Enter the seconds: ");
    scanf("%d", &total_seconds);

    hours = total_seconds / 3600;
    minutes = (total_seconds % 3600) / 60;
    Seconds = total_seconds % 60;

    printf("%d hours, %d minutes, and %d seconds\n",hours, minutes, Seconds);

    return 0;
}