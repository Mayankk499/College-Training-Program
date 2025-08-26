#include <bits/stdc++.h>
using namespace std;
void printVector(vector<int> v)
{
    for_each(v.begin(),
             v.end(),
             [](int i)
             {
                 cout << i << " ";
             });
    cout << endl;
}
auto printVec = [](vector<int> arr)
{
    for (int n : arr)
    {
        cout << n << " ";
    }
    cout << endl;
};
int main()
{
    vector<int> v{4, 1, 3, 5, 2, 3, 1, 7};
    printVector(v);
    cout << "\n";
    printVec(v);
    vector<int>::iterator p = find_if(v.begin(),
                                      v.end(),
                                      [](int i)
                                      {
                                          return i > 4;
                                      });
    cout << "The number greater than 4 is : " << *p << endl;
    cout<<endl;
    sort(v.begin(),
         v.end(),
         [](const int &a, const int &b) -> bool
         {
             return a > b;
         });
    printVector(v);

    int count_5 = count_if(v.begin(),
                           v.end(),
                           [](int a)
                           {
                               return (a >= 5);
                           });

    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    cout<< "The no of elements >= 5 is : " << count_5 << endl;
    cout<<endl;
    int f = accumulate(arr,
                               arr +
                           10,
                       1,
                       [](int i, int j)
                       {
                           return i * j;
                       });
    cout << "Factorial of 10 is : " << f << endl;
    cout<<endl;

    auto square = [](int i){
        return i * i;
    };
    cout << "Square of 5 is : "<<square(5) << endl;
    return 0;
}