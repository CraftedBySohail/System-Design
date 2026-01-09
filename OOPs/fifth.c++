// implementing the static data member
// Static data members are updated inside the constructor, but the constructor runs ONLY when objects are created.
#include<iostream>
using namespace std;
class BankAccount{
    private:
    int accountNumber;
    int balance;
    static int totalAccounts;

    public:
    BankAccount(){
        totalAccounts++;
    };

    static int totalacc(){
        return totalAccounts;
    }


};
int BankAccount::totalAccounts = 0;

int main(){
    cout<<"THe totals accounts are :"<<BankAccount::totalacc();
    return 0;
}