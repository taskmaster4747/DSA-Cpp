#include<iostream>
using namespace std;

//Operators Precedence

int main(){

    cout<< ( 5 - 2 * 6 ) <<endl; // * multiplication calculates(execute) first cuz its has high Precedence than - minus

    cout<< ( (5 - 2) * 6 ) <<endl; // if we what to calculate(execute) lower precedence calculation first

    cout<< ( 4 * 5 % 2) <<endl; // as associativity rule if statement has Equal precedence Operators than it will execute from the Left to Right
 
    return 0;
}