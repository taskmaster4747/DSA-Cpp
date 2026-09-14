#include<iostream>

using namespace std;

int chnageX(int x){

    x = 2*x; //multiplication 2*x is from main function

    return x;
}

int main(){

    int x = 5;

    cout<<"changeX function x value is : "<< chnageX(x) <<"\n";

    cout<<"main function x value is : "<<x<<endl;

    return 0;
}