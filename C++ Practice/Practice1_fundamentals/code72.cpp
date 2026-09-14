#include<iostream>

using namespace std;


int decimalToBinary(int decN){

int ans = 0, power = 1;

while(decN > 0){

    int remainder = decN % 2;
        decN /= 2;

    ans += (remainder * power);
    power *= 10; 
   }

   return ans;

}

int main(){

    int decN = 50;

    //cout<< decimalToBinary(decN) ; 

    for(int i = 1; i <= 10; i++){

        cout<< decimalToBinary(i) <<endl;

    }

    return 0;
}

