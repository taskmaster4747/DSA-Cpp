#include<iostream>
using namespace std;

class Solution{

public: 
    double myPow(double x, int n){

        long long binForm = n;
        bool negative = binForm < 0;

        if(negative){
            binForm = -binForm;
        }

        double ans = 1.0;

        while(binForm > 0){
            if(binForm % 2 == 1){
                ans *= x;
            }
            x *= x;
            binForm /= 2;
        }
        return negative ? 1.0 / ans : ans;
    }
    
};