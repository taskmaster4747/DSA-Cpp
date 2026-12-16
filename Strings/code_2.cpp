#include<iostream>
using namespace std;

int main(){

    char str[17];

    cout<<"Enter char array : ";
   // cin >> str;
  // cin.getline(str,100, '$');
  cin.getline(str,17);

   // cout<<"output : "<<str<<endl;

   for(char ch : str){
    cout<<ch<<" ";
   }
   cout<<endl;
   
    return 0;
}