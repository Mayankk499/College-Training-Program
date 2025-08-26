#include <stdio.h>
#include <string.h>
int main()
{
    int i, al = 0, di = 0, s = 0;
    char str[100];
    printf("Enter the string:");
    scanf("%s", str);
    for (i = 0; str[i] != '\0'; i++)
    {
        if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))
        {
            al++;
        }
        else if (str[i] >= '0' && str[i] <= '9')
        {
            di++;
        }
        else
        {
            s++;
        }
    }
    printf("number of letters are : %d\n", al);
    printf("number of digits are : %d\n", di);
    printf("number of special characters are : %d\n", s);
    return 0;
}