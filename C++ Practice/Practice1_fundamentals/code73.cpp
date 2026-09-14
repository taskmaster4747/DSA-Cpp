#include<iostream>
using namespace std;

int binaryToDecimal(int binNum){

    int ans = 0 , power = 1;

    while(binNum > 0){

        int remainder = binNum % 10;
        ans += remainder * power;

        binNum /= 10;
        power *= 2;
    }
    return ans;
  }

  int main(){

    int binNum = 100110;

    cout<< binaryToDecimal(binNum);

    return 0;
  }