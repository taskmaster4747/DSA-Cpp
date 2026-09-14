#include<iostream>

using namespace std;

int main(){

    int n;
    
    cout<<"Enter line of star pattern : ";
    cin>>n;

    for(int i = 0; i < n; i++){

        for(int a = 0; a < i + 1 ; a++){

            cout<<(i+1)<<" ";

        }
        printf("\n");
    }

    return 0;
}