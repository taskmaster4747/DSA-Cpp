#include<iostream>
using namespace std;

int BinaryToDecimal(int Binary){

    int ans = 0, power = 1;
    int sign = 1;


    if(Binary < 0){

        sign = -1;
        Binary = -Binary; //Makes it positive
    }

    while(Binary > 0){

        int remainder = Binary % 10;

        cout<<Binary<<"'o'"<<endl;

        ans += remainder * power;

         Binary /= 10;
         cout<<Binary<<"'T'"<<endl;
         cout<<ans<<"n1"<<endl;
        power *= 2;
        cout<<ans<<"n2"<<endl;
    }

    return sign * ans;

}


int main(){

    int Binary = -101011;

    cout<<BinaryToDecimal(Binary);

    return 0;
}