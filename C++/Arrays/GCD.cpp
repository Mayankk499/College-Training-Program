#include<bits/stdc++.h>
using namespace std;
int gcd(int n1, int n2){
    if(n1==0)
    return n2;
    if(n1==n2)
    return n1;
    if(n1>n2)
    return gcd(n1-n2,n2);
    return gcd(n1,n2-n1);
}

int main(){
    int n1,n2;
    cout << "input the first number: ";
    cin>> n1;
    cout << "Input the secand number: ";
    cin >> n2;
    int result = gcd(n1,n2);
    cout << "the gcd of " <<n1<<" and " <<n2<<" is: " <<result ;
    return 0;
}