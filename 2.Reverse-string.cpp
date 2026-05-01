#include<iostream>
#include<cstring>
#include<string>
using namespace std;

int main () {
char a[100];
cin.getline(a, 50);
int i = 0, n = strlen(a);
int j = n-1;
while(i<=j){
    swap(a[i], a[j]);
    i++; j--;
}
cout<<a;
    return 0;
}