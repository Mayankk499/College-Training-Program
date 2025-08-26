#include<bits/stdc++.h>
using namespace std;
int singlenumber(int arr[], int size){
        int res = arr[0];
        for(int i= 1; i<size; i++){
            res = res ^ arr[i];
        }
        return res;
    }
int main()
{
    int arr[8] = {2,1,3,3,5,2,1};
    int result = singlenumber(arr, 8);
    cout<<result;
    return 0;
}