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

  // pointer and arrays
    printf("pointers and arrays \n");

    int* p = marks;
    cout<<*(p++)<<endl; // pointer element 0
    cout<<*p<<endl;     // poinetr element 1
    cout<<*(++p)<<endl; // pointer element 2
    cout<<"The value of the marks[0] is : "<<*p<<endl;
    cout<<"The value of the marks[1] is : "<<*(p+1)<<endl;
    cout<<"The value of the marks[2] is : "<<*(p+2)<<endl;
    cout<<"The value of the marks[3] is : "<<*(p+3)<<endl;
    
    return 0;
}