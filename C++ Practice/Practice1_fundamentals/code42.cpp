#include<iostream>

using namespace std;

int main(){
    
    
    int n = 4;
    int numb = 1;

    for(int j = n; j > 0 ; j--){
    for(int i = 0; i < j ; i++){
        
        cout<<" ";
        cout<<numb;
          
    }
    
    cout<<endl;
    numb = numb + 1;
}
    
   
    return 0;
}