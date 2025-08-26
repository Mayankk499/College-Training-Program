#include<iostream>
#include<bitset>
using namespace std;
 int CountSetBits(int x){
        int count = 0;
        while(x){
            x = x & (x-1);
            count++;
        }
        return count;
    }
int main()
{
    int x = 127;
    int res = CountSetBits(x);
    cout << "127 = " << bitset<16>(x) << endl;
    cout << res;
    return 0;
}