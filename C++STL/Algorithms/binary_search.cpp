#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main(){

vector<int> vec = {1, 2, 3, 4, 5};

cout<<binary_search(vec.begin(),vec.end(), 4)<<endl;  // 1 = yes, 0 = no
cout<<binary_search(vec.begin(),vec.end(), 7)<<endl;  // 1 = yes, 0 = no

    return 0;
}