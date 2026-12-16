#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;

int main(){

   // int arr[5] = { 3, 5, 1, 8, 2};
    vector<int> vec = { 3, 5, 1, 8, 2};
    vector<int> vecg = {3, 5, 1, 8, 2};

    vector<pair<int,int>> vecp = {{3,1}, {2,1}, {7,1}, {5,2}};

    sort(vec.begin(), vec.end());
    sort(vecg.begin(), vecg.end(), greater<int>());

    sort(vecp.begin(), vecp.end());

    for(int val : vec){

        cout<<val<<" ";
    }
    cout<<endl;

    for(int val : vecg){

        cout<<val<<" ";
    }
    cout<<endl;

    for(auto p : vecp){
        cout<<p.first <<" "<<p.second <<endl;
    }

    return 0;
}