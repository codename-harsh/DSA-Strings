#include<iostream>
#include<cstring>
#include<string>
using namespace std;

bool CheckPalindrome(char a[]){
    int i = 0, n = strlen(a);
int j = n-1;
while(i<=j){
    if(a[i] !=a[j]) {
        return false;
        break;
    }
        else {
            i++;
            j--;
        }
}
    return true;
}

int main () {
char a[100];
cout<<"Enter the word : ";
cin.getline(a, 50); // this is used to take inpt of characteer array //
if(CheckPalindrome(a))
    cout<<"The given word is Palindrome ";
    else   
        cout<<"Not Palindrome huh :/ ";
    return 0;
}