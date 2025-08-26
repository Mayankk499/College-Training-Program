#include<bits/stdc++.h>
using namespace std;
class area{
    private:
    int l; int b;

    public:
    void setDim(){
        cout<<"Enter length : ";
        cin>>l;
        cout<<"Enter brith : ";
        cin>>b;
    }
    void getArea(){
        cout<<"Area of rectangle : "<<l*b<<endl;
    }
};
int main()
{
    area a;
    a.setDim();
    a.getArea();
    return 0;
}