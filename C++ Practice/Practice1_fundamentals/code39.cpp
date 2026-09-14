#include<iostream>

using namespace std;

int main(){
    int n = 4;
    
    int numb = 1;
    char ch = 'A';

    for(int i = 0; i < n ; i++){

       for(int j = 0; j < i + 1; j++){         
          // cout<<numb;
          // numb = numb + 1;

          cout<<ch;
          ch = ch + 1;
       }
       printf("\n");
    }

    return 0;
}