#include<iostream>
using namespace std;

class Account
{
    public:
        int accountNo;

        Account()
        {
            cout<<"Account constructor called.."<<endl;
        }

        ~Account()
        {
            cout<<"Account destructor called.."<<endl;
        }

        void displayAccount()
        {
            cout<<"Account Number is : "<<accountNo<<endl;
        }
};

class SavingsAccount : public Account
{
    public:
        int balance;

        SavingsAccount()
        {
            cout<<"SavingsAccount constructor called..."<<endl;
        }

        ~SavingsAccount()
        {
            cout<<"SavingsAccount destructor called..."<<endl;
        }

        displayBalance()
        {
            cout<<"Balance is : "<<balance<<endl;
        }
};

class PremiumsavingsAccount : public SavingsAccount
{
    public:
        float interest;

        PremiumsavingsAccount()
        {
            cout<<"PremiumSavingsAccount constructor called"<<endl;
        }

        ~PremiumsavingsAccount()
        {
            cout<<"PremiumSavingsAccount destructor called"<<endl;
        }

        displayInterest()
        {
            cout<<"Interest rate is : "<<interest<<"%"<<endl;
        }
};

int main()
{
    PremiumsavingsAccount P;

    P.accountNo = 123456789;
    P.balance = 55000;
    P.interest = 8.25;

    P.displayAccount();
    P.displayBalance();
    P.displayInterest();

    return 0;
}