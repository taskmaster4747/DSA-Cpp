#include<iostream>

using namespace std;

int minOfTwo(int a, int b){

    if(a < b){
        return a;
    }else{
        return b;
    }

}

int main(){

    cout<<"Min = "<<minOfTwo( 3 , 6)<<"\n";

    return 0;
}