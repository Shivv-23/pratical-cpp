#include <iostream>

using namespace std;

class Bankaccount
{
private:
    int accountNumber;
    double balance;
    string ownerName;

public:
    Bankaccount(int accNo, string name, double initialBalance)
    {
        accountNumber = accNo;
        ownerName = name;
        balance = initialBalance;
    }

    void credit(double amount)
    {
        if (amount > 0)
        {
            balance += amount;
            cout << "Amount credited successfully.\n";
        }
        else
        {
            cout << "Invalid amount!\n";
        }
    }

    void debit(double amount)
    {
        if (amount > 0 && amount <= balance)
        {
            balance -= amount;
            cout << "Amount debited successfully" << endl;
        }
        else
        {
            cout << "Insufficient balance or invalid amount" << endl;
        }
    }

    void displayBalance()
    {
        cout << "Owner Name: " << ownerName << endl;
        cout << "Account Number:" << accountNumber << endl;
        cout << "Current Balance:" << balance << endl;
    }
};

int main()
{
    Bankaccount account1(101, "shiv", 20000);
    account1.displayBalance();
}