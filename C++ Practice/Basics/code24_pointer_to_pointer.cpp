#include<iostream>

using namespace std;

int main(){

    int a = 3;
    int* b = &a;

    cout<<"Address of a is : "<<&a<<endl;
    cout<<"Address of a is : "<<b<<endl;

    cout<<"The Value at address b is "<<*b<<endl;

    int** c = &b;

    cout<<"The address of b is : "<<&b<<endl;
    cout<<"The address of c is : "<<&c<<endl;
    cout<<"The value at address c is : "<<*c<<endl;
    cout<<"The value at address value_at(value_at(c)) is : "<<**c<<endl;

    return 0;
}