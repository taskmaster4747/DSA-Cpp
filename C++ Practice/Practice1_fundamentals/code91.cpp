#include<iostream>
using namespace std;

int linearSearch(int arr[], int size, int target){

    for(int i = 0; i < size; i++){ //FOUND

        if(arr[i] == target){

            return i;
        }
    }
    return -1; //NOT FOUND
}

int main(){

    int arr[] = {4, 2, 7, 8, 1, 2, 5};
    int size = 7;
    int target = 8;

    cout<<"INDEX : "<<linearSearch(arr,size,target) <<endl;

    return 0;
}