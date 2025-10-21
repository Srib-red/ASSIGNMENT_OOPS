#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
    string name;   // private → cannot be accessed directly outside the class
    float balance; // sensitive data — hidden from direct access

public:
    // Constructor with initialization
    BankAccount(string n, float b)
    {
        name = n;
        if (b >= 0)
            balance = b;
        else
            balance = 0; // prevents invalid balance
    }

    // Deposit function
    void deposit(float amount)
    {
        if (amount > 0)
        {
            balance += amount;
            cout << "Deposited: " << amount << " | New balance: " << balance << endl;
        }
        else
        {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    // Withdraw function
    void withdraw(float amount)
    {
        if (amount > balance)
        {
            cout << "Insufficient balance!" << endl;
        }
        else if (amount <= 0)
        {
            cout << "Invalid withdrawal amount!" << endl;
        }
        else
        {
            balance -= amount;
            cout << "Withdrawn: " << amount << " | Remaining balance: " << balance << endl;
        }
    }

    // Display function
    void display()
    {
        cout << "\nAccount Holder: " << name << endl;
        cout << "Current Balance: " << balance << endl;
    }
};

int main()
{
    // Creating accounts using constructor
    BankAccount acc1("Alok", 10000.9);
    BankAccount acc2("Sorup", 13245.8);

    acc1.display();
    acc2.display();

    acc1.deposit(5000.5);
    acc2.withdraw(2000);

    acc1.display();
    acc2.display();

    // Trying invalid deposit/withdraw
    acc1.deposit(-100);  // invalid
    acc2.withdraw(50000); // invalid

    return 0;
}
