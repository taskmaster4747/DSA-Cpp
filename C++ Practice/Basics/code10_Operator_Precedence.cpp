#include<iostream>

using namespace std;

//OPerator Precedence

int main(){

    int a = 5 , b = 8;
    int c = a * 7 + b;

    cout<<c<<endl;

    return 0;

}

/*The expression contains two operators, + (addition) and * (multiplication). According to operator precedence, 
multiplication (*) has higher precedence than addition (+), so multiplication is checked first. After evaluating 
multiplication, the addition operator is then evaluated to give the final result.
*/