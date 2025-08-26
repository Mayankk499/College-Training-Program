#include<stdio.h>
void printWords(int n){
    switch (n)
    {
        case 1:
            printf("one");
            break;
        case 2:
            printf("two");
            break;
        case 3:
            printf("three");
            break;
        case 4:
            printf("four");
            break;
        case 5:
            printf("five");
            break;
        case 6:
            printf("six");
            break;
        case 7:
            printf("seven");
            break;
        case 8:
            printf("eight");
            break;
        case 9:
            printf("nine");
            break;
        
        default:
        break;
    }
    printf(" ");

}
void reverseDigitAndPrint(int n){
    int arr[10];
    int count = 0;
    while (n > 0)
    {
        arr[count] = n % 10;
        n = n/10;
        count++;
    }
    for(int i = count-1; i >= 0; i--){
        printWords(arr[i]);
    }
    printf("\n");
    
}
int main(){
    int num;
    printf("Enter a number : ");
    scanf("%d", &num);
    reverseDigitAndPrint(num);
}