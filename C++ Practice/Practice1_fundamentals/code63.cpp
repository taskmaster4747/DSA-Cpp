#include<iostream>

using namespace std;

//pass by value

int sum(int a , int b){

    return a + b;
}

int main(){

    int x = 10, y = 15;

    cout<<sum(x , y);

    return 0;
}