#include<iostream>
using namespace std;

int GetLength(char a[]){
    int c = 0;
    int i = 0;
    while(a[i] != '\0')
    {
        c ++;
        i++;
    }
return c;
}

int main () {
char a[100];
cout<<"Enter the word : ";
cin.getline(a, 50);
int l = GetLength(a);
for(int i = 0; i<l; i++) {
    a[i] = a[i] - 'a' +'A';
}

cout<<a;
    return 0;
}