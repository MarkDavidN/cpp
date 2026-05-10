#include <iostream>
using namespace std;
void showbalance(double balance);
double deposit();
double withdraw(double balance);

int main(){
    double balance = 1000;
    int choice;
  


    do{
        cout<<"**************************************"<<endl;
        cout << "Welcome to the Banking Program!" << endl;
        cout<<"**************************************"<<endl;
   
        cout<<"enter your choice: "<<endl;
        cout<<"1. Show Balance"<<endl;
        cout<<"2. Deposit Money"<<endl;
        cout<<"3. Withdraw Money"<<endl;
        cout<<"4. Exit"<<endl;
        cin>>choice;

        switch(choice){
        case 1:
            showbalance(balance);
            break;
        case 2:
            balance += deposit();
            showbalance(balance);
            break;
        case 3:
            balance = withdraw(balance);
            showbalance(balance);
            break;
        case 4:
            cout<<"Thank you for using the Banking Program. Goodbye!"<<endl;
            break;
        default:
            cout<<"Invalid choice. Please try again."<<endl;
            break;
    }

   
    
    }
    while (choice != 4);

    
    
    
    
    
    
    
    
    
    
    
    
    return 0;  
}
void showbalance(double balance){
    cout<<"Your current balance is: $"<<balance<<endl;
}
double deposit(){
    double amount;
    cout<<"Enter the amount to deposit: $";
    cin>>amount;
    if(amount < 0){
        cout<<"Invalid amount. Deposit must be positive."<<endl;
        return 0.0;
    }
    return amount;
}
double withdraw(double balance){
    double amount;
    cout<<"Enter the amount to withdraw: $";
    cin>>amount;
    if(amount < 0){
        cout<<"Invalid amount. Withdrawal must be positive."<<endl;
        return balance;
    }
    if(amount > balance){
        cout<<"Insufficient funds. Withdrawal canceled."<<endl;
        return balance;
    }
    return balance - amount;
}