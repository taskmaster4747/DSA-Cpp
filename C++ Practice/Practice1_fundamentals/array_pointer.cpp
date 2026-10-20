#include<iostream>
using namespace std;

int main(){

    int arr[] = { 1, 2, 3, 4, 5};

    cout<<"Memory address = "<<arr<<endl; 
    cout<<"value = "<<*arr<<endl;  // prints 1 from the array

    cout<< *(arr ) <<endl; //1
    cout<< *(arr + 1) <<endl; //2
    cout<< *(arr + 2) <<endl; //3

    return 0;
}
