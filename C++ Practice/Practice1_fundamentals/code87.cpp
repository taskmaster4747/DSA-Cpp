#include<iostream>
using namespace std;

int main(){

    int nums[] = { 12, 23, 54, 11, 7, 9};
    int size = 6;

    int smallest = INT_MAX;
    int largest = INT_MIN;

    for(int i = 0; i < size; i++){

        smallest = min(nums[i], smallest);
        largest = max(nums[i], largest);

    }

    cout<<"Smallest number in array nums is : "<<smallest<<endl;
    cout<<"Largest number in array nums  is : "<<largest<<endl;

    return 0;
}