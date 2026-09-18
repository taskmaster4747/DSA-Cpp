#include<iostream>
using namespace std;

int revNum(int num){

    int lastdigit; //var to store last digit from num
    int revnum = 0;

    while(num > 0){

        int lastdigit = num % 10;
        revnum = revnum * 10 + lastdigit; //logic to store reverse number
        num = num / 10;
    }
    return revnum;
}

int main(){

    int num;
    cout<<"Enter a number : ";

    cin>>num;

    cout<<"reverse number is : "<< revNum(num);

    return 0;
}