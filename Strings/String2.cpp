#include<iostream>
using namespace std;

int main(){

string str1 = "Hello";
string str2 = "Kishan";

string str3 = str1 + str2; //concatenation

cout<<str3<<endl;

cout<<(str1 == str2)<<endl; // comparison 0 no , 1 yes

cout<<(str1 < str2)<<endl;  // lexicographical comparison (dictionary order) based on character values

cout<<str1.length()<<endl; 

    return 0;
}