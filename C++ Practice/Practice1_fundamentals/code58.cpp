#include<iostream>

using namespace std;

int factorialN( int n){ //parameter

    int fac = 1;

    for(int i = 1; i <= n; i++){

       // fac = fac * n;
        fac *= i;
    }
        return fac;
}

int main(){

   cout<< factorialN(4) <<endl;
   cout<< factorialN(5) <<endl;

   return 0;
}


/*
| i | operation   | fac value |
| - | ----------- | --------- |
| 1 | fac = 1 × 1 | 1         |
| 2 | fac = 1 × 2 | 2         |
| 3 | fac = 2 × 3 | 6         |
| 4 | fac = 6 × 4 | 24        |

*/