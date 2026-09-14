#include<iostream>

using namespace std;

int func1(int x){

    cout<<" func1 x memory address is : "<<&x<<"\n"; 
    return x;
}

int func2(int x){

    cout<<" func2 x memory address is : "<<&x<<"\n"; 
    return x;
}

int main(){

    int x;

    cout<<" main x memory address is : "<<&x<<"\n"; //this is original memory addres of variable int x; in main function

   int a = func1(x); //this is new temporary stack variable inside func1
   int b = func2(x); //this is new temporary stack variable inside func1

   cout<<" a address : "<<&a<<"\n";
   cout<<" b address : "<<&b<<"\n";

    return 0;
}