#include <iostream>
#include <string>
#include <vector>
using namespace std;

// Class for Customer
class Customer {
private:
    int customerID;
    string name;
    string email;
    string phone;

public:
    Customer(int id, string n, string e, string p)
        : customerID(id), name(n), email(e), phone(p) {}

    // Getters
    int getCustomerID() const { return customerID; }
    string getName() const { return name; }
    string getEmail() const { return email; }
    string getPhone() const { return phone; }

    void displayCustomer() const {
        cout << "Customer ID: " << customerID
             << "\nName: " << name
             << "\nEmail: " << email
             << "\nPhone: " << phone << endl;
    }
};

// Class for Account
class Account {
private:
    int accountNumber;
    int customerID;   // linked to customer
    double balance;
    string type;      // Savings / Current

public:
    Account(int accNo, int custID, string t, double bal = 0.0)
        : accountNumber(accNo), customerID(custID), type(t), balance(bal) {}

    // Getters
    int getAccountNumber() const { return accountNumber; }
    int getCustomerID() const { return customerID; }
    double getBalance() const { return balance; }
    string getType() const { return type; }

    // Deposit
    void deposit(double amount) {
        balance += amount;
        cout << "Deposited: " << amount << " | New Balance: " << balance << endl;
    }

    // Withdraw
    void withdraw(double amount) {
        if (amount > balance) {
            cout << "Insufficient balance!\n";
        } else {
            balance -= amount;
            cout << "Withdrawn: " << amount << " | New Balance: " << balance << endl;
        }
    }

    void displayAccount() const {
        cout << "\nAccount Number: " << accountNumber
             << "\nCustomer ID: " << customerID
             << "\nType: " << type
             << "\nBalance: " << balance << endl;
    }
};

// Class for Transaction
class Transaction {
private:
    int transactionID;
    int accountNumber;
    string type;  // Deposit / Withdraw / Transfer
    double amount;

public:
    Transaction(int tID, int accNo, string t, double amt)
        : transactionID(tID), accountNumber(accNo), type(t), amount(amt) {}

    void displayTransaction() const {
        cout << "\nTransaction ID: " << transactionID
             << "\nAccount Number: " << accountNumber
             << "\nType: " << type
             << "\nAmount: " << amount << endl;
    }
};

int main() {
    // Example usage
    Customer c1(101, "Astha Mishra", "astha@email.com", "9876543210");
    c1.displayCustomer();

    Account a1(5001, 101, "Savings", 2000);
    a1.displayAccount();

    a1.deposit(1500);
    a1.withdraw(1000);

    Transaction t1(9001, 5001, "Deposit", 1500);
    t1.displayTransaction();

    return 0;
}
