#include<iostream>
#include<bitset>
using namespace std;
int turnoffkthbit(int n, int k){
    return n & ~(1 << (k-1));
}

int TurnOnkthBit(int n, int k){
    return n | (1<<(k -1));
}
bool iskthBitSet (int n, int k){
    return(n & (1 << (k -1))) != 0;
}
int toggleKthBit(int n, int k){
    return n ^ (1 << (k-1));
}
bool isPowerOfTwo(int n){
    return n && !(n & (n-1));
}
int main()
{
    int x = 170, res;
    cout << "\n"<<bitset<16>(x) <<" = " <<x;
    cout << "\n"<<bitset<16>(1) <<" = 1";
    cout << "\n"<<bitset<16>(1<<4) <<" = 1 << 4 ";
    cout << "\n"<<bitset<16>(~(1<<3)) <<" = ~ (1 << 4)";
    cout << "\n1) Turn Off k = 4th bit in a number: ";
    res = turnoffkthbit(x, 4);
    cout << "\n"<<bitset <16> (res) << " = " << res;
    
    cout<<"\n2) Turn on k = 4th bit in a number: ";
    x = 162;
    cout<<"\n"<< bitset <8> (x) << " = " <<x;
    cout<<"\n"<< bitset <8> (1) << " = 1 ";
    cout<<"\n"<< bitset <8> (1<<3) << " = 1 << 3";
    res = TurnOnkthBit(x, 5);
    cout << bitset <8> (res) <<" = "<< res <<endl;

    cout <<"\n3) Check if k = 5th bit is set for a number: ";
    x = 170;
    cout << "\n"<<bitset<8>(x) << " = " <<x;
    cout << "\n"<<bitset<8>(x) << " = 1 ";
    cout << "\n"<<bitset<8>(x) << " = 1 << 4";
    res = iskthBitSet(x, 5);
    cout<< "\nIs kth bit Set? " <<res;

    cout <<"\n4) Toggle the k = 4th bit";
    cout << "\n" <<bitset<8> (x) <<" = " <<x;
    cout << "\n" <<bitset<8> (x) <<" = 1 ";
    cout << "\n" <<bitset<8> (x) <<" = 1 << 3";
    res = toggleKthBit(x, 4);
    cout <<"\n" << bitset<8>(res)<<" = " <<res;
}