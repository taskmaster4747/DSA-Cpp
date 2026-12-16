#include<iostream>
#include<algorithm>
using namespace std;

int main(){

    string s = "abc";
    next_permutation(s.begin(),s.end());

    cout<<s<<endl;

    string S = "bca";
    prev_permutation(S.begin(),S.end());

    cout<<S<<endl;

    return 0;
}