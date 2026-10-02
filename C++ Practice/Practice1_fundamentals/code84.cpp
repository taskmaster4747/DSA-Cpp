#include<iostream>
using namespace std;

int main(){

    int array[6] = {5, 15, 22, 1, -15, 24};

    int size = sizeof(array) / sizeof(array[0]);

    int smallest = array[0];
    int index = 0;

    for(int i = 1; i < size; i++){

        if(array[i] < smallest){
            smallest = array[i];
            index = i;
        }
    }

    cout<<"Smalllest number in array is : " <<smallest<<" "<<index<<endl;

    return 0;
}