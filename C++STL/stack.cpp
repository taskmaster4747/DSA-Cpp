#include<iostream>
#include<stack>
using namespace std;

int main(){

    stack<int> s;

    s.push(1);
    s.push(2);
    s.push(3);

    cout<<"Top value : "<<s.top()<<endl;
    
    while(!s.empty()){
        cout<<s.top()<<endl;
        s.pop();
    }

     stack<int> S;

    S.push(1);
    S.push(2);
    S.push(3);


     stack<int> S2;
     S2.swap(S);

     cout<<"S size : "<<S.size()<<endl; //0
     cout<<"S2 size : "<<S2.size()<<endl; //3

     while(!S2.empty()){
        cout<<S2.top()<<endl;
        S2.pop();
     }

    return 0;
}