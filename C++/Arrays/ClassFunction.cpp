#include <bits/stdc++.h>
using namespace std;
class Parent
{
    public:
    virtual void show()=0;
};
class childA: public Parent{
    public:
    void show(){
        cout<<"Fortuner : show() of child A "<<endl;
    }
};
class childB: public Parent{
    public:
    void show(){
        cout<<"Mercedes : show() of child B "<<endl;
    }
};
int main()
{
    int choice;
    cout<<"1- child A "<<endl<<"2- child B"<<endl;
    cout<<"Enter your choice"<<endl;
    cin>>choice;

    Parent *p;
    if(choice==1){
        p=new childA();
    }
    else{
        p=new childB();
    }
    p->show();
    return 0;
}