#include<iostream>
using namespace std;

int main(){

    char str[] = {'a','b','c','\0'};  // string literals
    char Str[] = {"Hello"}; // string literals
    int arr[] = {1,2,3};

    cout<<str<<endl;
    cout<<arr<<endl;  // constant pointers
    cout<<strlen(str)<<endl;
    cout<<strlen(Str)<<endl;
    cout<<Str[2]<<endl;

    return 0;
}