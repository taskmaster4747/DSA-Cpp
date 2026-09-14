#include<iostream>

using namespace std;

int main(){

    const float a = 3.14; // We can't change const value

    cout<<"The value of a was : "<<a<<endl;
    a = 45.7; // We will get error becouse of a is a constant
                
    cout<<"the value of a is : "<<a<<endl;

    return 0;
}