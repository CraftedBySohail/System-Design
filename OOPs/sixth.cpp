// Problem Statement:

// Create a class BankAccount that implements encapsulation. Your class should have:

// Private data members:

// accountNumber (int)

// balance (double)

// Public member functions:

// setAccountNumber(int) → sets the account number

// getAccountNumber() → returns the account number

// deposit(double) → adds money to balance

// withdraw(double) → subtracts money from balance only if sufficient balance

// getBalance() → returns current balance

// Main function:

// Create at least 2 bank accounts

// Set account numbers

// Deposit and withdraw money

// Print account numbers and balances

#include<iostream>
using namespace std;
class BankAccount{
    private:
    int accountNumber;
    double balance;

    public:
    void setAccountNumber(int accountNumber){
    this->accountNumber = accountNumber;

   };

   BankAccount() {
    balance = 0;
}


   int getAccountNumber(){
    return this->accountNumber;
   }

   void deposit(double amt){
    if(amt<=0) { cout<<"Enter a valid amt" ;}
    else{ this->balance+=amt;}

   };


   void withdraw(double amt){
    if(amt>(this->balance)){
        cout<<"Enter a valid amt";
    }
    else this->balance-=amt;

   };


   void getBalance(){
    cout<<this->balance;
   };





   
};
int main(){
    BankAccount a1,a2;
    a1.setAccountNumber(1);
    a2.setAccountNumber(28);

    a1.deposit(500);
    a1.withdraw(200);

    a1.getBalance();

    return 0;
}
