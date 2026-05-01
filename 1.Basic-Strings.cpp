#include<iostream>
#include<string>
using namespace std;

int main () {
string str;
getline(cin, str);
cout<<str;
cout<<str.length();
str.push_back('!!'); // to insert an element 
str.pop_back(); //  to remove the inserted element 
int i = str.empty(); // to check whether the string is empty or not 
cout<< str.substr(0, 5); // this means ye abs string ka ek part print krke dega jaha tk btaya gya hai isme ...
    return 0;
}