#include<iostream>
using namespace std;

int swapMinMax(int arr[], int size){

    int minIndex = 0;
    int maxIndex = 0;

    //finde indices of min and max
    for(int i = 0; i < size; i++){
       
        if(arr[i] < arr[minIndex]){
            minIndex = i;
            }

        if(arr[i] > arr[maxIndex]){
            maxIndex = i;
            }
        }

        // swap
        int temp = arr[minIndex];
        arr[minIndex] = arr[maxIndex];
        arr[maxIndex] = temp;
    }

int main(){

    int arr[] = {2, 1, 3, 6, 8};
    int size = sizeof(arr) / sizeof(arr[0]);

    swapMinMax(arr,size);

    for(int i = 0; i < size; i++){

        cout<<arr[i]<<" ";
    }
    return 0;
}