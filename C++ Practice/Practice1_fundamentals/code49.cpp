#include<iostream>

using namespace std;

int main(){

    int n = 4;

    for(int i = n; i > 1; i--){

        //for(int j = i ; j >= 1; j--)
        for(int j = 0; j < i; j++){

            cout<<" ";
        }
        cout<<"*"<<endl;
    }
    for(int i = 1; i < n + 1; i++){

        //for(int j = i ; j >= 1; j--)
        for(int j = 0; j < i; j++){

            cout<<" ";
        }
        
        cout<<"*"<<endl;
    }

    return 0;
}