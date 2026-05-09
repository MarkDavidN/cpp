#include<iostream>
using namespace std;
int main(){
    for (int x =0;x<10;x++){
        cout<<x <<endl;




    }
    int x[]{1,2,3,4,5};
    cout<<sizeof(x)<<endl;
    cout<<sizeof(x[0]);
    for(int i=0;i< sizeof(x)/sizeof(x[0]);i++){
        cout<<x;

    }
}