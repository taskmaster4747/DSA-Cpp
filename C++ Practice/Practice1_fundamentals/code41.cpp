#include<iostream>

using namespace std;

int main(){
    int n = 4;
    
    int numb = 1;
   

    for(int i = 0; i < n ; i++){

         char ch = 'A' + i;

       for(int j = i + 1; j > 0 ; j--){         
          // cout<<numb;
          // numb = numb + 1;

          cout<<ch;
          ch--;
       }
       printf("\n");
    }

    return 0;
}