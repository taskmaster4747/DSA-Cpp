#include<iostream>

using namespace std;

//pass by value
int sum(int a , int b){

    a = a + 10;
    b = b + 18;

    return a + b;

}

int main(){

    int a = 7 , b = 6; 

    cout<< sum( a , b)<<"\n";

    cout<<a<<endl;
    cout<<b<<endl;

    return 0;
}