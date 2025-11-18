#include <iostream>
using namespace std;

class BankAccount
{
private:
    string customerName;
    string accountNumber;
    double balance;

public:
    // Default Constructor
    BankAccount() 
	{
        customerName = "N/A";
        accountNumber = "00000000";
        balance = 0.0;
        cout << " New account created." << endl;
    }


    BankAccount(string name, string accNum, double iniBal) 
	{
        customerName = name;
        accountNumber = accNum;
        balance = iniBal;
        cout << " Account for " << customerName<<endl; 
        cout<< " created with initial balance " << balance <<endl;
    }

    
    void displayAccount()
	 {
        cout<< "\n Account Details " << endl;
        cout << "Customer Name: " << customerName << endl;
        cout << "Account Number: " << accountNumber <<endl;
        cout << "Current Balance: " << balance << endl;
    }

    void deposit(double amount) 
	{
        if (amount > 0)
		 {
            balance = balance+amount;
            cout << "Deposited " << amount << ". New balance: " << balance <<endl;
        }
		 else 
		{
            cout << "Deposit amount must be positive." <<endl;
        }
    }

    
    
    void withdraw(double amount)
	 {
	 	
        if (amount > 0 && amount <= balance) 
		{
            balance -= amount;//pointer
            cout << "Withdraw " << amount << ". New balance: " << balance << std::endl;
        } 
		else if (amount > balance)
		 {
            cout << "Insufficient balance for withdrawal." << endl;
        } else
		 {
            cout << "Withdrawal amount must be positive." << endl;
        }
    }
};

int main() 
{
    
    BankAccount account1; 
    account1.displayAccount();
    BankAccount account2("kanishka bhatia", "12345678", 1500.75);
    account2.displayAccount();
    account2.deposit(200.0);
    account2.withdraw(500.0);
    account2.displayAccount();

    
    account2.withdraw(2000.0);

    return 0;
}



