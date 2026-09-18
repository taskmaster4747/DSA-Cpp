#include<iostream>
using namespace std;

int main(){

    int nums[] = { 21, 32, 43, 12, 23, 1};
    int size = 6;

    int small = INT_MAX;

    for(int i = 0; i < size; i++){

        if(nums[i] < small){
            small = nums[i];
        }
    }
        cout<<"Smallest number in Array is : "<<small<<endl;

    return 0;
}