#include<iostream>
using namespace std;

void change(int* ptr){  //pass by reference using pointers

    *ptr = 20;

}


int main(){

    int a = 10;

    change(&a);

    cout<<"Inside main func = "<<a<<endl; // 20

    return 0;
}