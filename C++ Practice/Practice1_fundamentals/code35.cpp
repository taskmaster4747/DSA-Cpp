#include<iostream>

using namespace std;


int main(){

    int n = 5;

    for(int i = 0 ; i < n; i++){

        for(int a = i + 1; a > 0; a--){

            cout<<a;
        }
        printf("\n");
    }
return 0;
}