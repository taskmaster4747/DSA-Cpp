#include<iostream>

using namespace std;

int main(){

    int marks[4] = {12 , 23 , 34 , 45}; 

    int maths_marks[4];

    maths_marks[0] = 11;
    maths_marks[1] = 22;
    maths_marks[2] = 33;
    maths_marks[3] = 44;

    printf("These are a marks \n");

    for(int i = 0; i < 4; i++){

        cout<<marks[i]<<endl;
    }

    printf("These are a maths marks \n");

    cout<<maths_marks[0]<<endl;
    cout<<maths_marks[1]<<endl;
    cout<<maths_marks[2]<<endl;
    cout<<maths_marks[3]<<endl;

    printf("We can change the value of array \n");

    marks[3] = 77;

    for(int n = 0 ; n < 4 ; n++){
        cout<<marks[n]<<endl;
    }

    return 0;
}