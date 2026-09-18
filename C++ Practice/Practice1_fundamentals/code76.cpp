#include<iostream>
using namespace std;

//  Bitwise Operators

int main(){

    int a = 4, b = 8;

    int x = 3, y = 7;
    
    cout<< (a & b) <<endl;  // Bitwise & , AND 

    cout<< (a | b) <<endl;  // Bitwise OR , |

    cout<< (a ^ b) <<endl;  // Bitwise XOR

    cout<< (x | y) <<endl;

    cout<< (x ^ y) <<endl;

    cout<< (4 << 1) <<endl;  // left sift operator  <<     // left sift by 1 and adds one 0 at the end in binary

    cout<< (10 << 2) <<endl;   //  1010 = 10 , 101000 = 40  // left sift by 2 and adds two 0s at the end in binary

    cout<< (10 >> 1) <<endl; // right sift operator >>   // 1010 = 10 , becomes 0101 = 5  
                             // right sift by 1 and adds one 0 at the start in binary like this 01010 but end of 0 or 1 will leaves out from the binary and becomes 0101
    cout<< (8 >> 2) <<endl;  // 1000 = 8 , 010000 >> 0010 = 2  // end two 0 or 1 will leaves and puts two 00s at start
                              
    return 0;
}