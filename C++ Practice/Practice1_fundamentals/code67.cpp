#include<iostream>

using namespace std;

int sumOfDigits(int numb){

     int digitsum = 0;

    while(numb > 0){

       int lastdigit = numb % 10;
        numb /= 10;

        digitsum += lastdigit;
    }

     return digitsum;

}



int main(){

   
    cout<<" sum = " << sumOfDigits(2356);

    return 0;
}