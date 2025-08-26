#include<iostream>
#include<string>
using namespace std;
bool ispalindrome(const string &text, int start, int end){
    if (start >= end)
    return true;
    if(text[start] != text[end])
    return false;

    return ispalindrome(text, start+1, end-1);

    
    
}

int main(){
    string text;
    cout << "Input a string: ";
    cin>>text;
    bool palindrome = ispalindrome(text, 0, text.length() - 1);
    if(palindrome)
    cout << "\nThe string is a palindrome.";
    else
    cout << "\nThe string is not a palindrome.";
    return 0;
}