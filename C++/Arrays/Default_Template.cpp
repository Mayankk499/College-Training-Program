#include <bits/stdc++.h>
using namespace std;
template <typename T, typename U = char>
class A
{
    T x;
    U y;

public:
    A()
    {
        cout << "\n\nConstructor Called" << endl;
        cout << "\nsizeof(x) = " << sizeof(x);
        cout << "\nsizeof(y) = " << sizeof(y);
    }
};
int main()
{
    A<char> obj1;
    A<double> obj2;
    A<double, double> obj3;
    A<double, long double> obj4;
    return 0;
}