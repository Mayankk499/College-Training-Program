#include<bits/stdc++.h>
using namespace std;
class Store{
    int a, b;
    public:
    void get(){
        cout <<"\n Enter no of Apple : ";
        cin >> a;
        cout <<"\n Enter no of Banana : ";
        cin >> b;
    }
    void show(){
        cout<<"\n Total Apple = "<<a;
        cout<<"\n Total Banana = "<<b;
    }
    Store operator +(Store &s2){
        Store tempRes;
        tempRes.a = a + s2.a;
        tempRes.b = b + s2.b;
        return(tempRes);
    }
};
int main()
{
    Store s1, s2, s3;
    cout <<"\n\n Enter Data of Store-1:";
    s1.get();
     cout <<"\n\n Enter Data of Store-2:";
     s2.get();
     s3 = s1 + s2;
      cout <<"\n\n Data of Store-1:";
      s1.show();
       cout <<"\n\n Data of Store-2:";
       s2.show();
        cout <<"\n\n Data of Store-3:";
        s3.show();

    return 0;
}