#include<iostream>

using namespace std;

int main(){

    int n;
    
    cout<<"Enter line of star pattern : ";
    cin>>n;

    for(int i = 0; i < n; i++){

        char ch = 'A';

        for(int a = 0; a < i + 1 ; a++){

           // cout<<(i+1)<<" ";
           cout<<ch;
           ch = ch + 1;  //65 + 1 => 66 -> B
        }
        printf("\n");
    }

    return 0;
}