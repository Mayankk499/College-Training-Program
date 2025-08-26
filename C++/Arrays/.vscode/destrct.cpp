#include<bits/stdc++.h>
using namespace std;
class Demo{
    public:
    string name;
    Demo(){
        name = "No name";
        cout << "\nDefault Constructor of:"<<name;
    }
    Demo (string n){
        name = n;
        cout << "\nParam Constructor of:"<<name;
    }
    ~Demo(){
        cout << "\nDestructor of:"<<name;
    }
};
void show(){
    cout <<"\n main() started....";
    Demo obja("A");
    cout <<"\n main() completed....";
}
int main()
{
    show();
    cout <<"\n main() started....";
    cout <<"\n main() completed....";
    return 0;
}