#include<iostream>
#include<vector>
using namespace std;

int main(){

    pair<int, int> p = {1,5};

    cout<<p.first<<endl;
    cout<<p.second<<endl;

    pair<string, int> P = {"Kishan", 70};

    cout<<P.first<<endl;
    cout<<P.second<<endl;

    pair<int, pair<char, int>> pr = {2,{'A' , 5}};

    cout<<pr.first<<endl;
    cout<<pr.second.first<<endl;
    cout<<pr.second.second<<endl;

    vector<pair<int , int>> vec = {{1,2}, {2,3}, {3,4}};

    vec.push_back({8,9});
    vec.emplace_back(5,6);

    for(auto pir : vec){
        cout<<pir.first<<" "<<pir.second<<endl;
    }

    return 0;
}