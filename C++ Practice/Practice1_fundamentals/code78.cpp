#include<iostream>
#include<cstdint>
using namespace std;

int main(){

    cout<<sizeof(int)<<endl; // 4 bytes

    cout<<sizeof(long int)<<endl; // this becomes 8 bytes in linux and in macOS but in windows stays 4

    cout<<sizeof(long long int)<<endl; // this becomes 16 bytes in linux and in macOS but in windows becomes 8

    cout<<sizeof(long long)<<endl; // it is also long long int

    int32_t a; // 4 bytes  // “Reserve 4 bytes, but don’t care what’s inside.” 
    int64_t b; // 8 bytes  // “Reserve 4 bytes, but don’t care what’s inside.” 
    cout<< a <<" "<< b <<endl; // we will get garbage value but "a" has 4 bytes and "b" has 8 bytes

    cout<<sizeof(short int)<<endl; // it will shorts the int or any datatype

    return 0;
}