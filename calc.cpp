#include<iostream>
using namespace std;

int main(){
    cout<<"*************calculator*************"<<endl;
    char op;
    double num1;
    double num2;
    double result;
    cout<<"Enter operator either + or - or * or /: ";
    cin>>op;
    cout<<"enter num one";
    cin>>num1;
    cout<<"enter num two";
    cin>>num2;
    switch(op){
        case '+':
            result=num1+num2;
            cout<<result;
            break;
        case '-':
             result=num1-num2;
            cout<<result;
            break;
        case '*':
            result=num1*num2;
            cout<<result;
            break;
        case '/':
            result=num1/num2;
            cout<<result;
            break;
        default:
            cout<<"invalid operator";
            

    }

    cout<<"*************calculator*************"<<endl;
    

   return 0; 
}