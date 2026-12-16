#include<iostream>
#include<map>
#include <unordered_map>
using namespace std;

int main(){

    unordered_map<string , int> m;

    m.emplace("TV", 30);
    
    m.emplace("watch", 50);
    m.emplace("watch", 50);
    m.emplace("watch", 50);

    m.emplace("Laptop", 300);
    m.emplace("Headphones", 20);


    m.insert({"Camera",25});
    m.emplace("glasses",30);

    m.erase("TV");

    m.erase(m.find("watch")); // one value will erased

    for(auto p: m){
        cout<<p.first<<" "<<p.second<<endl;
    }

    cout<<"Count : "<<m.count("Laptop")<<endl;
   // cout<<"Key value : "<<m("Laptop")<<endl;

    if(m.find("Camera") != m.end()){
        cout<<"found \n";
    } else {
        cout<<"Not found \n";
    }

    return 0;
}