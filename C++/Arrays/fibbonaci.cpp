#include<iostream>
using namespace std;
int fibbonaci(int n){
    if(n==0)
    return 0;
    else if (n==1)
    return 1;
    return fibbonaci(n-1) + fibbonaci(n-2);
}

int main(){
    int n;
    cout<<"Enter n : ";
    cin >> n;
    int fibb_num = fibbonaci(n);
    cout << n <<" fibonacci " << fibb_num;

    return 0;



}