#include<stdio.h>
int main(){
    for(int i = 0; i<26;i++){
        printf("%c === %d\n", (65+i), (65+i));
    }
    return 0;
}