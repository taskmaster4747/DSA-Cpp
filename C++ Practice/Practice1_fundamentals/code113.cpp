#include<iostream>
using namespace std;

int main(){

    float price = 100.25f;
    float* ptr2 = &price;

    int a = 10;
    int* ptr = &a;
    int** parPtr = &ptr;

    int* B;
    int* b = NULL;
    cout<<"Null pointer , Garbage value = "<<B<<endl;
    cout<<"Null pointer = "<<b<<endl;

    printf("address a = %p \n", (void*)&a);
    printf("address ptr = %p \n", (void*)ptr);
    printf("address &ptr = %p \n", (void*)&ptr);
    printf("address parPtr = %p \n", (void*)parPtr);
    printf("value *(&a) = %d \n", *(&a));
    printf("address *(parPtr) = %p \n", *(parPtr));
     printf("value **(parPtr) = %p \n", **(parPtr));
    printf("address (ptr) = %p \n", (ptr));

    cout<< "address a == " << &a <<'\n';
    cout<< "address ptr == " << ptr <<'\n';
    cout<< "address &ptr == " << &ptr <<'\n';
    cout<< "address parPtr == " << parPtr <<'\n';
    cout<< "value *(&a) = "<< *(&a) <<'\n';
    cout<< "address *(parPtr) = "<< *(parPtr) <<'\n';
    cout<< "value **(parPtr) = "<< **(parPtr) <<'\n';
    cout<< "address (ptr) = "<< (ptr) <<'\n';

    cout<<ptr2<<endl;
    cout<<&price<<endl;

    return 0;
}