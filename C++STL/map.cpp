#include<iostream>
#include<map>
using namespace std;

int main(){

    map<string , int> m;

    m["TV"] = 100;
    m["Laptop"] = 50;
    m["headphones"] = 100;
    m["Tablets"] = 120;
    m["watch"] = 80;

    m.insert({"Camera",25});
    m.emplace("glasses",30);

    m.erase("TV");

    for(auto p: m){
        cout<<p.first<<" "<<p.second<<endl;
    }

    cout<<"Count : "<<m.count("Laptop")<<endl;
    cout<<"Key value : "<<m["Laptop"]<<endl;

    if(m.find("Camera") != m.end()){
        cout<<"found \n";
    } else {
        cout<<"Not found \n";
    }

    return 0;
}