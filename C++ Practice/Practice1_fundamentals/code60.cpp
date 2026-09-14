#include<iostream>

using namespace std;

int func(){

    int x = 25;

    cout<<" x = "<<x<<endl;
}

int main(){

    cout<<func();
  //  cout<<x;

    return 0;
}

/*
created a function that returns int

func() runs → prints x = 25 ✅
Then cout << func() tries to print the return value ❌
But since you didn’t return anything → C++ gives garbage value
*/
