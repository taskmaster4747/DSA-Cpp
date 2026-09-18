#include<iostream>
using namespace std;

// Negative Binary To Negative Decimal

int BinaryToDecimal(string bin){

    int n = bin.size();
    int ans = 0;

    // If MSB is 1 → negative number
    if(bin[0] == '1'){
        // Two's complement conversion

        // Step 1: invert bits
        for(int i = 0; i < n; i++){
            bin[i] = (bin[i] == '1') ? '0' : '1';
        }

        // Step 2: add 1
        int carry = 1;
        for(int i = n-1; i >= 0; i--){
            if(bin[i] == '1' && carry == 1){
                bin[i] = '0';
            } else if(carry == 1){
                bin[i] = '1';
                carry = 0;
            }
        }

        // Step 3: convert positive value
        int power = 1;
        for(int i = n-1; i >= 0; i--){
            if(bin[i] == '1'){
                ans += power;
            }
            power *= 2;
        }

        return -ans;
    }

    // Positive case
    int power = 1;
    for(int i = n-1; i >= 0; i--){
        if(bin[i] == '1'){
            ans += power;
        }
        power *= 2;
    }

    return ans;
}

int main(){
    cout << BinaryToDecimal("11010101"); // -43 (8-bit)
}