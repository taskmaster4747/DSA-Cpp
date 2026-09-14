#include<iostream>

using namespace std;

int main(){

    int n;
    
    cout<<"Enter line of star pattern : ";
    cin>>n;

    for(int i = 1; i < n; i++){

        for(int a = 0; a < i; a++){

            cout<<"*";

        }
        printf("\n");
    }

    return 0;
}