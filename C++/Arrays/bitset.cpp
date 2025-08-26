#include<iostream>
#include<bitset>
using namespace std;
int main()
{
    // int x = 172;
    // int y = x & (x-1);
    // cout << "a = " << bitset<8>(x) << endl;
    // cout << "b = " << bitset<8>(x-1) << endl;
    // cout << "c = " << bitset<8>(~(x-1));
    // cout << "d = " << bitset<8>(y);



    int x = 172;
    int y = x & (x-1);
    cout << "a = " << bitset<16>(x) << endl;
    cout << "b = " << bitset<16>(x-1) << endl;
    cout << "c = " << bitset<16>(y);
    return 0;
}