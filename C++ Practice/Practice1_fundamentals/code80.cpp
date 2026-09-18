#include<iostream>

using namespace std;

int main(){

    int numb = 125;
    int rev = 0;

   
    numb > 0;

while(numb > 0){
    int digit = numb % 10;
    cout<<digit<<" ";
    rev = rev * 10 + digit;
    cout<<rev<<endl;
     numb = numb / 10;
}
    cout<<rev;
    return 0;
}

//rev = 0
//rev = 0 * 10 + 5 = 5
//rev = 5 * 10 + 2 = 52
//rev = 52 * 10 + 1 = 521