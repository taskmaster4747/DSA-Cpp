#include<iostream>
#include<vector>
using namespace std;

int main(){

    vector<int> vec;

    vec.push_back(23);
    vec.push_back(33);
    vec.push_back(97);

    cout<<vec.at(0)<<endl;  //it can access and print any value from index of the vector(array) stack
    
    return 0;
}