//Prime numbers

#include<iostream>

using namespace std;

int main(){ 

int numb = 40;

for(int i = 2; i <= numb; i++){

    bool isPrime = true;

    for(int j = 2; j < i; j++){

        if(i % j == 0){

            isPrime = false;
           
            break;
        }
    }
       if(isPrime){
           
          cout<<i<<"\n";
        }
    }
  return 0;
}