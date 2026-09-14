//fibonacchi

#include<iostream>
using namespace std;

void fibonacchi(int n){

    if(n < 1){

        cout<<"Invalid number";
        return;
    }

    int numb1 = 1;
    int numb2 = 0;
    
    cout<<numb2<<" ";

    if(n == 1){
        return;
    }

    cout<<numb1<<" ";

    for(int i = 3; i <= n; i++){
        
        int curr = numb1 + numb2;

        cout<<curr<<" ";

        numb2 = numb1;
        numb1 = curr;

    }

}

int main(){
   
    int n = 10;

    fibonacchi(n);

    return 0;
}


