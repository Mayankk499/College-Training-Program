#include<iostream>
using namespace std;
int power(int b, int a){
    if(a==0) return 1;
    else 
    return b*power(b,a-1);
}

int main(){
    int b,e;
    cout << "Input the base number: ";
    cin>>b>>e;
    int result=power(b,e);
    cout<<b<< " raised to the power of " <<e<<" is: "<<result<<endl;
    return 0;
}