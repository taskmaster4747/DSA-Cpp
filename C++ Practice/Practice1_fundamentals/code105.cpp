#include<iostream>
#include<vector>
using namespace std;

int main(){

vector<int> vec;

vec.push_back(23);
vec.push_back(34);
vec.push_back(89);
vec.push_back(33);
vec.push_back(98);
 
cout<<vec.size()<<endl; // 5
cout<<vec.capacity()<<endl; // 8

//capacity will get double every time when we push_back more than 3-4 elements in vector(array)

return 0;
}