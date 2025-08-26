#include <bits/stdc++.h>
#include <vector>
using namespace std;
int main()
{
    vector<int> v1;
    for (int i = 1; i <= 5; i++)
    {
        int data;
        cout << "\nEnter any number : ";
        cin >> data;
        v1.push_back(data);
    }
    int n = v1.size();
    cout << "\nAfter Inserting 5 data : size : " << n << "\n";

    for (int i = 0; i < v1.size(); i++)
    {
        cout << v1.at(i);
    }
    return 0;
}