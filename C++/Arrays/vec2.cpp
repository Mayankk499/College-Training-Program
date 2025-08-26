#include<bits/stdc++.h>
using namespace std;
int main()
{
    // vector<int>arr1={11,22,33,44};
    // vector<int>arr2={55,66,77,88};
    // cout<<arr2.at(3)<<endl;
    // arr1.swap(arr2);
    // cout<<arr2.at(3)<<endl;

    int myints[] = {10,20,30,40,50,60,70,80,90,100};
    vector<int> v(myints,myints+8);
    sort(v.begin(), v.end());
    return 0;
}