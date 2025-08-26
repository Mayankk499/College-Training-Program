#include <bits/stdc++.h>
#include <vector>
using namespace std;
int main()
{
    int total = 0;
    vector<int> v1;
    for (int i = 0; i <= v1.size() - 1; i++)
    {
        int rem = v1[i] % 2;
        if (rem != 0)
        {
            cout<<v1[i]<<" === "<<v1[i] * v1[i] <<"\n";
        }
    }
    int* pos = v1.data();
    cout <<"\nThe first element is" << *pos << "\n";
    return 0;
}