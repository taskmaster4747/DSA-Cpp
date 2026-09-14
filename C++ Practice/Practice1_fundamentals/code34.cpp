#include<iostream>

using namespace std;

int main(){

    int n;
    
    cout<<"Enter line of star pattern : ";
    cin>>n;

    for(int i = 0; i < n; i++){

        
         char ch = 'A' + i;
        for(int a = 0; a <= i ; a++){
            cout<<ch;
        }

        printf("\n");
    }

    return 0;
}