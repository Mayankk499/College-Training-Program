#include<iostream>
using namespace std;
int multiply(int x, int y){
    if(x==0 || y == 0)
    return 0;
    else 
    return  x + multiply(x,y-1);
}
int main(){
    int n1,n2;
    cout << "Input the first number: ";
    cin >> n1;
    cout << "Input the secand number: ";
    cin >> n2;
    int result = multiply(n1, n2);
    cout << "product of " << n1 << " and "
    << n2  << ": " << result;
    return 0; 
}