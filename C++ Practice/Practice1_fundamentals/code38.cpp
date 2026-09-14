#include<iostream>

using namespace std;

int main(){
    int n = 4;
    //int n = 5;
    int numb = 1;

    for(int i = 0; i < n ; i++){

       for(int j = i + 1 ; j > 0 ; j--){         
           cout<<numb;
           numb++;
       }
       printf("\n");
    }

    return 0;
}