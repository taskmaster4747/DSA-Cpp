#include<iostream>
using namespace std;

int main(){

    int arr[5] = { 2, 1, 3, 6, 8};

    int size = sizeof(arr) / sizeof(arr[0]);

    int search = 0;

    int find;

    cout<<"Search number in array : ";
    cin>>find;

    bool found = false;

    for(int i = 0; i < size; i++){

        if(arr[i] == find){
            found = true;
            break;
        }
     };

     if(found == true){

        cout<<"Number is available in array \n";

     }else{
        cout<<"Number not available in array \n";
     }

    return 0;
}