#include<iostream>
using namespace std;

int main(){

    int arr[] = { 1, 2, 3, 4, 5};

    int a = 10;
    int* ptr = &a;

    cout<<ptr<<endl;
    ptr++;
    cout<<ptr<<endl; //+4 byte

    printf("\n");

    cout<<ptr<<endl;
    ptr--;
    cout<<ptr<<endl; //-4 byte
    
    return 0;
}


//we can see the close changes of hex digits of last 2 digits changess in output 