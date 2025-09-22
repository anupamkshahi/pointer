#include<iostream>
using namespace std;

class BankAccount{
    private:
     int balance;
    public:
     BankAccount(){
        balance = 0;
     }
     void deposite(int amount){
        if(amount>0){
            balance += amount;
            cout<<"Deposited:"<<amount<<endl;
        }else{
            cout<<"Invalid deposite amount!"<<endl;
        }
     } 
     void withdraw(int amount){
        if(amount <= balance && amount>0){
            balance -= amount;
            cout<<"Withdraw: "<<amount<<endl;
        }else{
            cout<<"Insufficient balance!"<<endl;
        }
     }
     int getBalance(){
        return balance;
     }
};
int main(){
    BankAccount account;
    account.deposite(1000);
    account.withdraw(500);
    cout<<"current balance: "<<account.getBalance()<<endl;

    account.withdraw(600);
    cout<<"Final Balance: "<<account.getBalance()<<endl;

    return 0;
}