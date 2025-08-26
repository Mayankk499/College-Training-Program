#include<iostream>
using namespace std;
int countoccurrences(int nums[], int size, int element){
    if(size == 0)
    return 0;
    return (nums[size-1] == element)+ countoccurrences(nums,size -1, element);
}
int main(){
    int nums[] = {3,4,5,7,3,9,5,3,5,9,3,4,3,5}; 
    int size = sizeof(nums) / sizeof(nums[0]);
    cout << "Array elements:" << endl;
    for (int i = 0; i < size; i++){
        cout << nums [i] << ' ';
    }
    int element; 
    cout << "\nCount the occurrences";
    cout << "\nInput an element ";
    cin >> element;
    int count = countoccurrences(nums,size, element);
    cout << "Number of occurrences of " <<element << " : " << count ;

    return 0;
}