#include<bits/stdc++.h>
using namespace std;
class Person{
    private :
    string name;
    int age;
    string city;
    int pin;
    public:
    void input(){
        cout<<"Enter Name : ";
        cin>>name;
        cout<<"Enter age : ";
        cin>>age;
        cout<<"Enter city : ";
        cin>>city;
        cout<<"Enter Pin Code : ";
        cin>>pin;
    }
    void output(){
        cout<<"Name : "<<name <<endl;
        cout<<"Age : "<<age <<endl;
        cout<<"City : "<<city <<endl;
        cout<<"Pin Code : "<<pin <<endl;
    }

};
int main()
{
    Person obj;
    obj.input();
    obj.output();
    
    return 0;
}