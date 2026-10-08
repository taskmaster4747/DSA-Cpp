#include<iostream>
#include<vector>
using namespace std;

int main(){

vector<int> linear = {2, 1, 3, 6, 8};
int size = linear.size();

int search = 0;

int find;

cout<<"Search number in array : ";
cin>>find;

bool found = false;

for(int i = 0; i < size; i++){
    if(linear[i] == find){
        found = true;
        break;
    }
};

if(found == true){
    cout<<"Number is available in array\n";
}else{
    cout<<"Number is not available in array\n";
}

return 0;
}