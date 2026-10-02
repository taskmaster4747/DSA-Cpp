#include<iostream>
#include<vector>
using namespace std;

int main(){

    vector<int> vec;

    vec.push_back(23);
    vec.push_back(33);
    vec.push_back(97);

    cout<<vec.back()<<endl;  //it will print back(last) value in vector(array) stack
    
    return 0;
}