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
    //using while loop

   int i = 0;

   while( i < 4){

    cout<<marks[i]<<endl;
    i++;
   }

    printf("These are a maths marks \n");

    cout<<maths_marks[0]<<endl;
    cout<<maths_marks[1]<<endl;
    cout<<maths_marks[2]<<endl;
    cout<<maths_marks[3]<<endl;

    printf("We can change the value of array \n");
    //using do while loop

    marks[3] = 77;
    int n = 0;

    do{
        cout<<marks[n]<<endl;

        n++;
    }while(n < 4);
    
    return 0;
}