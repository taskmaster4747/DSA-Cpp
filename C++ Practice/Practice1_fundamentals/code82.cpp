#include<iostream>
using namespace std;

int main(){

    int marks[5] = {20, 40, 24, 35, 45};

    cout<<"size of marks array is : "<<sizeof(marks) / sizeof(int)<<endl;
  
    for(int i = 0; i < 5; i++){
         cout<<marks[i]<<endl;
    }

    int size = sizeof(marks) / sizeof(marks[0]);

    cout<<"marks array size is : "<<size<<endl;

    for(int i = 0; i < size; i++){
    cout << marks[i] << " ";
      }
    
    return 0;
}