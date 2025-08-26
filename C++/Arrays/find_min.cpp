#include<iostream>
using namespace std;
int findMin(int nums[], int start, int end){
    if (start == end)
    return nums[start];
    int mid = (start + end)/2;
    int min1 = findMin(nums, start, mid);
    int min2 = findMin(nums, mid+1, end);
    return (min1 < min2) ? min1 : min2;
    
}
int main(){
    int nums[] ={9, 2, 4, 1, 2, 2, 3, 4, 5, 7 };
    int size = sizeof(nums) / sizeof(nums[0]);
    cout << "Array elements: " << endl;
    for(int i = 0; i < size; i++){
        cout << nums[i] << ' ';
    }
    int min = findMin(nums, 0, size - 1);
    cout << "\nMinimum element: " << min;
    return 0;
}