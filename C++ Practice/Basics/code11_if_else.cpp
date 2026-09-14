#include<iostream>

using namespace std;

int main(){

    int age;
    
    cout<<"Enter your age : ";
    cin>>age;

    if(age < 18){
        cout<<"You can not claim reward"<<endl;
    } else if ( age == 18){
        cout<<"You are under 18 you can not claim reward"<<endl;
    }
    else{

        cout<<"Congratulation You received reward"<<endl;
    }

    return 0;
}