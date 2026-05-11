#include<iostream>
using namespace std;
double getTotal(double prices[]);

int main(){
    double prices[]={10.5,20.0,15.75,30.25,25.0};
    double total=getTotal(prices);
    cout<<"Total: "<<total<<endl;
    return 0;
}
double getTotal(double prices[]){
    double total=0.0;
    for(int i=0;i<5;i++){
        total+=prices[i];
    }
    return total;
}