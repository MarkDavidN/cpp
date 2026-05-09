#include<iostream>
using namespace std;
int main(){
    cout<<"*************temperature conversion*************"<<endl;

    double temp;
    char unit;

    cout<<"enter the unit you want to convert to";
    cin>>unit;
    if(unit=='C' || unit=='c'){
        cout<<"enter the temperature in fahrenheit";
        cin>>temp;
        temp=(temp-32)*5/9;
        cout<<"the temperature in celsius is "<<temp;
    }
    else if(unit=='F' || unit=='f'){
        cout<<"enter the temperature in celsius";
        
        cin>>temp;
        temp=(temp*9/5)+32;
        cout<<"the temperature in fahrenheit is "<<temp;
    }
    else if (unit=='F')
    {
        cout<<"enter the temperature in celsius";
        cin>>temp;
        temp=(temp*9/5)+32;
            cout<<"the temperature in fahrenheit is "<<temp;
    }
    
    else{
        cout<<"invalid unit";
    }
   return 0; 
}