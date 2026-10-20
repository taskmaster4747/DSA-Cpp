#include<iostream>
using namespace std;

int main(){

    int arr[] = { 1, 2, 3, 4, 5};

    int a = 10;
    int* ptr = &a;

    cout<<ptr<<endl;
    ptr = ptr + 2;  // 2 int => 8 byte
    cout<<ptr<<endl; // +8 byte

    cout<< *(arr ) <<endl; //1
    cout<< *(arr + 1) <<endl; //2
    cout<< *(arr + 2) <<endl; //3
    
    return 0;
}