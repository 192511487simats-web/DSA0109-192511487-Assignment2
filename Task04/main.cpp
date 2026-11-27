#include <iostream>
using namespace std;

class SavingsAccount
{
private:
    int accountNumber;
    double balance;
    double transactions[10];
    int count;

public:
    // Constructor
    SavingsAccount(int accNo, double initialBalance)
    {
        accountNumber = accNo;
        balance = initialBalance;
        count = 0;
    }

    // Deposit function
    void deposit(double amount)
    {
        if (amount > 0)
        {
            balance += amount;
            addTransaction(amount);
            cout << "Deposited: Rs. " << amount << endl;
        }
    }

    // Withdraw function
    void withdraw(double amount)
    {
        if (amount > 0 && amount <= balance)
        {
            balance -= amount;
            addTransaction(-amount);
            cout << "Withdrawn: Rs. " << amount << endl;
        }
        else
        {
            cout << "Insufficient balance!" << endl;
        }
    }

    // Add transaction
    void addTransaction(double amount)
    {
        if (count < 10)
        {
            transactions[count] = amount;
            count++;
        }
        else
        {
            for (int i = 0; i < 9; i++)
            {
                transactions[i] = transactions[i + 1];
            }

            transactions[9] = amount;
        }
    }

    // Display mini statement
    void miniStatement();
    
    // Display balance
    void displayBalance();
};

// Member function defined outside the class
void SavingsAccount::miniStatement()
{
    cout << "\nMini Statement" << endl;
    cout << "Account Number: " << accountNumber << endl;

    for (int i = 0; i < count; i++)
    {
        cout << transactions[i] << endl;
    }
}

// Member function defined outside the class
void SavingsAccount::displayBalance()
{
    cout << "Current Balance: Rs. " << balance << endl;
}

int main()
{
    SavingsAccount account(1001, 5000);

    cout << "SAVINGS ACCOUNT SYSTEM" << endl;

    account.deposit(1000);
    account.withdraw(500);
    account.deposit(2000);
    account.withdraw(300);

    account.displayBalance();
    account.miniStatement();

    return 0;
}
