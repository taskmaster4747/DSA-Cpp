#include<iostream>
using namespace std;

void unique(int arr1[], int arr2[], int size1, int size2, int result[], int &k){

     // k = 0;
     // m = 0;
   // cout<<"Unique in arr2 : ";
    for(int i = 0; i < size2; i++){

        bool found = false;

        for(int j = 0; j < size1; j++){

          if(arr2[i] == arr1[j]){
                found = true;
                break;
            }
        }
        if(!found){
        // cout << arr2[i] << " ";
        result[k++] = arr2[i];
        }
    }

       // cout<<"\nUnique in arr1 : ";
        for(int i = 0; i < size1; i++){
            bool found = false;

            for(int j = 0; j < size2; j++){
            if(arr1[i] == arr2[j]){
                found = true;
                break;
            }
        }
        if(!found){
            //cout<<arr1[i]<<" ";
            result[k++] = arr1[i];
        }
    }
}

int main(){

    int arr1[] = { 2, 3, 5, 6, 7};
    int arr2[] = { 1, 3, 4, 5, 8};

    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    int size2 = sizeof(arr2) / sizeof(arr2[0]);

    int k;
    int result[10];

    unique(arr1, arr2, size1, size2, result, k);

    cout<<"Unique numbers are : ";
    for(int i = 0; i < k; i++){
        cout<<result[i]<<" ";
    }

    return 0;
}