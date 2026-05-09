#include<iostream>
using namespace std;
#include<map>
int main(){
    map<string,int>values{
        {"john",24},
        {"james",26}

    };
    cout<<values["john"];
}