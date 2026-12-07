#include <iostream>
using namespace std;

class BankAccount
{
private:
    string name;
    int number;
    char type;
    double balance;

public:
    void set(string n, int num, char type, double bal)
    {
        name = n;
        number = num;
        this->type = type;
        balance = bal;
    }

    string getName()
    {
        return name;
    }

    int getAccountNumber()
    {
        return number;
    }

    char getAccountType()
    {
        return type;
    }

    double getBalance()
    {
        return balance;
    }

    void deposit(double amount)
    {
        balance += amount;
        cout << "Deposit successful.\n";
    }

    void withdraw(double amount)
    {
        if (balance - amount >= 1000)
        {
            balance -= amount;
            cout << "Withdraw successful.\n";
        }
        else
        {
            cout << "Cannot withdraw! Minimum balance is 1000.\n";
        }
    }

    void display()
    {
        cout << "\nCustomer Data:\n";
        cout << "Name: " << name << endl;
        cout << "Account Number: " << number << endl;
        cout << "Account Type: " << type << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main()
{
    int size;

    cout << "Enter number of customers: ";
    cin >> size;

    BankAccount customers[size];

    for (int i = 0; i < size; i++)
    {
        string name;
        int num;
        char type;
        double balance;

        cout << "\nEnter data for customer " << i + 1 << ":\n";

        cout << "Name : ";
        cin >> name;

        cout << "Account Number : ";
        cin >> num;

        cout << "Account Type (S/C) : ";
        cin >> type;

        cout << "Balance : ";
        cin >> balance;

        customers[i].set(name, num, type, balance);

    }

    for (int i = 0; i < size; i++)
    {
        customers[i].display();

        double depositAmount, withdrawAmount;

        cout << "\nEnter amount to deposit : ";
        cin >> depositAmount;
        customers[i].deposit(depositAmount);

        cout << "enter amount to withdraw : ";
        cin >> withdrawAmount;
        customers[i].withdraw(withdrawAmount);

        cout << "Current balance = " << customers[i].getBalance() << endl;
    }

    return 0;
}