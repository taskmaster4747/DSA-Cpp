#include<iostream>

using namespace std;

int main(){

int age;

cout<<"Enter your age : ";
cin>>age;

if((age < 18) && (age > 0)){
    cout<<"You can not claim reward"<<endl;
}
else if(age == 18){
    cout<<"Sorry you are undear 18 you can not claim reward"<<endl;
}
else if(age < 1){
    cout<<"Your age is wrong"<<endl;
}
else{
    cout<<"Congratulation you received your reward"<<endl;
}

return 0;
}