#include<bits/stdc++.h>
#include<array>
using namespace std;
int main()
{
    array<int, 10> arr = {1, 2, 3, 4, 5, 6};
    // cout << "The array elements are operator :\n";
    // for (int i = 0; i < 6; i++)
    // {
    //     cout << arr[i] << " ";
    // }
    // cout << "\n\nThe array elements are (using at() 1:\n";
    // for (int i = 0; i < 6; i++)
    // {
    //     cout << arr.at(i) << " ";
    // }
    for(auto it=arr.begin(); it!=arr.end(); it++){
        cout<<*it<<" ";
    }
    cout<<"\n\nFirst element : " << arr.front();
    cout<<"\n\nLast element : " << arr.back();
    cout<<"\n\narr.size() = " << arr.size();
    cout<<"\n\narr.max_size : " << arr.max_size();

    array<int,10> arr2;
    arr.swap(arr2);
    cout<<"\n\nAfter swap() "<<arr2.at(3);

    arr.empty() ? cout<<"\n\nArray empty" : cout<<"\n\nArray  not empty" ;



    return 0;
}