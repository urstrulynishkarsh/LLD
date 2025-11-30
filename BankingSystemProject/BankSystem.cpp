#include<iostream>
#include<stack>
#include<string.h>
#include<string>
#include<map>
#include<fstream>
#include<cstdlib>
#include<vector>
#include<unordered_map>
using namespace std;

// macros
#define MINIMUM_BALANCE 500

class InsufficientFunds{};

class Account{
    private:
    long long accountNumber;
    string firstName;
    string lastName;
    double balance;
    static long long nextAccountNumber;

    public:
    // default constructor
    Account(){}
    // parameterized constructor
    Account(string firstName,string lastName, double balance);

    // getter methods
    long long getAccountNumber()
    {
        return accountNumber;
    }
    string getFirstName(){
        return firstName;
    }
    string getLastName(){
        return lastName;
    }
    double getBalance()
    {
        return balance;
    }

    void Deposit(double amount);
    void WithDraw(double amount);

    static void setLastAccountNumber(long long accountNumber);
    static long long getLastAccountNumber();

    friend ofstream & operator<<(ofstream &ofs, Account &acc);
    friend ifstream & operator>>(ifstream &ifs, Account &acc);
    friend ostream & operator<<(ostream &os,Account &acc);
};

long long Account::nextAccountNumber=0;


class Bank{
    private:
    map<long long,Account> accounts;
    public:
    Bank();
    Account OpenAccount(string firstName,string lastName, double balance);
    Account BalanceEnquiry(long long accountNumber);
    Account Deposit(long long accountNumber,double amount);
    Account WithDraw(long long accountNumber,double amount);

    void closeAccount(long long accountNumber);
    void showAllAccounts();

    ~Bank();

};


int main(){
    Bank b;
    Account acc;

    int choice;
    string firstname,lastName;
    long long accountNumber;
    double balance;
    double amount;

    cout<<"**********Banking System*************"<<endl;
    do{
        cout<<"\n\tSelect one option below ";
        cout<<"\n\t1 Open an Account";
        cout<<"\n\t2 Balance Enquiry";
        cout<<"\n\t3 Deposit";
        cout<<"\n\t4 Withdrawal";
        cout<<"\n\t5 Close an Account";
        cout<<"\n\t6 Show All Accounts";
        cout<<"\n\t7 Quit";
        cout<<"\nEnter your choice: ";
        cin>>choice;
        switch(choice){
            
        }
    }while(choice!=7);

    return 0;
}
