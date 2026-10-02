#include<iostream>
using namespace std;

int main(){

    int nums[] = { 12, 23, 54, 11, 7, 9};
    int size = 6;

    int smallest = INT_MAX;
    int largest = INT_MIN;

    int index_of_smallest = 0;
    int index_of_largest = 0;

    for(int i = 0; i < size; i++){

        if(nums[i] < smallest){
        smallest = nums[i];
        index_of_smallest = i;
        }

        if(nums[i] > largest){
        largest = nums[i];
        index_of_largest = i;
        }
    }

    cout<<"Smallest number in array nums is : "<<smallest<<" "<<index_of_smallest<<endl;
    cout<<"Largest number in array nums  is : "<<largest<<" "<<index_of_largest<<endl;

    return 0;
}