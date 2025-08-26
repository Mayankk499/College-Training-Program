#include<bits/stdc++.h>
using namespace std;
class Area{
    private:
    int length, breadth;
    public:
    Area(){

    }
    Area(int l, int b){
        cout<<"Area: "<<l*b<<endl;
    }
};
int main()
{
    int l,b;
    cout<<"Enter the length and breadth of rectangle :";
    cin>>l>>b;
    cout<<"Area: ";
    Area (l,b);
    //ob.rectangle();

    return 0;
}