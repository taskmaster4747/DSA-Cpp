#include<iostream>
using namespace std;

int main(){

    int a = 5;
    int *p = &a;
    int **q = &p;

    cout<<"Prints value of a = "<<*p<<endl;
    cout<<"Prints value of a from stored address of the a from the *p = &q = "<<**q<<endl;
    cout<<"prints stored address value of &a = "<<p<<endl;
    cout<<"Prints stored value of *p = "<<*q<<endl;

    return 0;
}