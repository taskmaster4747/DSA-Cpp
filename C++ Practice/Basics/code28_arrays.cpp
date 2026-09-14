#include<iostream>

using namespace std;

int main(){

    int marks[4] = { 11 , 22 , 33 , 44};

    int maths_marks[4];
    maths_marks [0] = 12;
    maths_marks [1] = 23;
    maths_marks [2] = 34;
    maths_marks [3] = 45;

    printf("These are a marks \n");

    for(int i = 0 ; i < 4; i++){
        cout<<marks[i]<<endl;
    }
    
    printf("These are a maths marks \n");

    cout<<maths_marks[0]<<endl;
    cout<<maths_marks[1]<<endl;
    cout<<maths_marks[2]<<endl;
    cout<<maths_marks[3]<<endl;

    return 0;
}