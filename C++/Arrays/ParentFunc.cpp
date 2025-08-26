#include<iostream>
using namespace std;
class Parent{
    public:
    virtual void show(){
        cout<<"Alto : show() of Parent\n";
    }
};
class ChildA : public Parent{
    public:
    void show(){
        cout<<"Fortuner : show() of childA\n";

    }
};
int main(){
    Parent *p1 = NULL;
    Parent *p2 = NULL;
    ChildA *ch1 = NULL;

    p1 = new Parent();
    p1-> show();
    p2 = new ChildA();
    p2-> show();

    ch1 = new ChildA();
    ch1->show();

}