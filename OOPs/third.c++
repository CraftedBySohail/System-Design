// method chaining
#include<iostream>
using namespace std;
class BankAccount{
    private:
    int accountNumber;
    double balance;

    public:
    BankAccount(int accountNumber, double balance){
        this->accountNumber = accountNumber;
        this->balance = balance;

    };
    
    BankAccount& withdraw(double amount){
         this->balance-=amount;
         return *this;
    };

    

     BankAccount& deposit(double amount){
         this->balance+=amount;
         return *this;
    };


    void display(){
        cout<<this->balance;
    };








};

int main(){
    BankAccount acc(101, 5000);
    acc.deposit(2000).withdraw(1500).deposit(500).display();

    return 0;
}