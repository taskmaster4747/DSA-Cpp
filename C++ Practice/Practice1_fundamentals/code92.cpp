#include<iostream>
using namespace std;

//Reverse Array

int reverseArray(int arr[], int size){

    int start = 0 , end = size -1;

    while(start <= end){

        swap(arr[start], arr[end]);   //swap function

        start++;
        end--;
    }

}

int main(){

    int arr[] = {4, 2, 7, 8, 1, 2, 5};
    int size = 7;
    int target = 8;

    reverseArray(arr, size);

    for(int i = 0; i < size; i++){
        cout<<arr[i]<<" ";
    }

    //cout<<endl;

    return 0;
}