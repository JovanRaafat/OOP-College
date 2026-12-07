// جوفان رافت
// sec 10
/* Structure for Customers and Functions for Balance Checks */
#include <iostream>
#include <string>
using namespace std;

struct Customer {
    string name;
    int accountNumber;
    float balance;
};

void printLowBalance(Customer c[]) {
    cout << "\nCustomers with balance less than $200:\n";
    for (int i = 0; i < 10; i++) 
    {
        if (c[i].balance < 200)
            cout << c[i].name << endl;
    }
}

void incrementHighBalance(Customer c[]) {
    cout << "\nUpdated balance for customers with more than $1000:\n";
    for (int i = 0; i < 10; i++) 
    {
        if (c[i].balance > 1000) 
        {
            c[i].balance += 100;
            cout << c[i].name << ": " << c[i].balance << endl;
        }
    }
}

int main() {
    Customer c[10];

    for (int i = 0; i < 10; i++) 
    {
        cout << "Enter name: ";
        cin >> c[i].name;
        
        cout << "Enter account number: ";
        cin >> c[i].accountNumber;
        
        cout << "Enter balance: ";
        cin >> c[i].balance;
        
        cout << endl;
    }

    printLowBalance(c);
    incrementHighBalance(c);

    return 0;
}
