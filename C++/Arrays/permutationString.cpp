#include<iostream>
using namespace std;
void generate_permutations(string text, int left, int right){
    if(left == right){
        cout << text << endl;
        return;
    }
    for(int i = left; i <= right; i++){
        swap(text[left], text[i]);
        generate_permutations(text, left + 1, right);
        swap(text[left], text[i]);
    }
}
int main(){
    string text;
    cout << "Input a string ";
    cin >> text;
    cout << "All permutations of the strings : " << endl;
    generate_permutations(text, 0, text.length() -1);
    return 0;
}