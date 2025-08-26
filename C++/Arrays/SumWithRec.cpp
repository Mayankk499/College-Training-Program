#include<iostream>
using namespace std;
int sumofdigit(int number){
    if(number >= 0 && number <= 9)
return number;
return(number %10) + sumofdigit(number / 10);
}
int main(){
    int n;
    cout <<"input number : ";
    cin >> n;
    int sum = sumofdigit(n);
    cout << sum;

    return 0;
}