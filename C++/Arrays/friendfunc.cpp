#include<iostream>
using namespace std;
class student {
    private:
    int marks;

    public:
    void input(){
        cout<<"Enter marks :";
        cin >> marks;
    }
    void output(){
        cout <<"your marks : " << marks<<endl;
    }
    friend void gracemarks(int m);
};
student std1;
void gracemarks(int m){
    std1.marks=std1.marks+m;
}
int main(){
    std1.input();
    std1.output();
    gracemarks(2);
    std1.output();
}