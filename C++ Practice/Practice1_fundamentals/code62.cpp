#include<iostream>

using namespace std;

int func(){

    return 3;

    printf("Hello\n");  //statement cant run becouse of its after return statement
                        //After return, nothing executes
}


int main(){

    func();

    return 0;
}

// no statements run after return statement
// After return, nothing executes


/* we can also use like this

void func(){

if(condition){

   }else if(condition){

        return;

    }else{
    
    }

  }

}

*/