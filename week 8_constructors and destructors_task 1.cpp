//NGUGI FRANCIS KARANJA
//CT101/G/26611/25

//This is a simple program to manage customer details 


#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string accountHolder;
    int accountNumber;
    double accountBalance;

public:
    // Constructor
    BankAccount(string name, int number, double balance) {
        accountHolder = name;
        accountNumber = number;
        accountBalance = balance;

        cout << "Account successfully created" << endl;
    }

    // Function to display account details
    void displayAccount() {
        cout << "\n--- BANK ACCOUNT DETAILS ---" << endl;
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Balance: " << accountBalance << endl;
    }

    // Destructor
    ~BankAccount() {
        cout << "\nAccount closed successfully" << endl;
    }
};

int main() {
    // Creating an object
    BankAccount account1("Francis Karanja", 12345, 50000);

    // Display account details
    account1.displayAccount();

    return 0;
}
