#include <bits/stdc++.h>
using namespace std;
void show(set<int> ms)
{
    set<int>::iterator it;
    cout << "\nContents os myset are: ";
    for (it = ms.begin(); it != ms.end();
         ++it)
    {
        cout << *it << " ";
    }
}
int main()
{
    set<int> myset = {2, 2, 2, 5, 5, 7, 4, 8};
    show(myset);
    cout << "\nsize of myset : " << myset.size();
    myset.insert(10);
    myset.insert(20);
    myset.insert(5);
    show(myset);
    cout << "\nsize of myset : " << myset.size();
    myset.erase(7);
    cout << "\n After erase the element :";
    show(myset);

    myset.clear();
    cout << "\n after clear the set";
    show(myset);
    cout << "\nsize of myset : " << myset.size();

    set<int> set2{10, 20, 30, 40, 50};
    myset.swap(set2);
    cout << "\nAfter swap :\n";
    show(myset);

    auto it = myset.find(7);
    cout << "\nvalue = " << *it;

    return 0;
}