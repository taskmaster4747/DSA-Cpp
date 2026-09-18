#include<iostream>
using namespace std;

int main(){

    int num[] = { 11, 1, 33, 12, 54, 78, 89, 90};

    int size = 6;

    int small = num[0];

    for(int i = 1; i < size; i++){

        if(num[i] < small){
            small = num[i];
        }
    }
        cout<<"smallest number in array is : "<<small<<endl;

    return 0;
}