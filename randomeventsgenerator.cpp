#include<iostream>
#include<ctime>
using namespace std;

int main(){
    srand(time(0)); 
    int randomnum = rand() % 2 ;
    switch(randomnum){
        case 0:
            cout<<"you won a hat";
            break;
        case 1:
            cout<<"you won a car";
            break;
    }
   
return 0;
}