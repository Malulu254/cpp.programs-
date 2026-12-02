//NGUGI FRANCIS KARANJA
//CT101/G/26611/25

// This is a simple program to manage student fee 


#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Student {
private:
    string name;
    string admissionNumber;
    double feeBalance;

public:
    // Function to input student details
    void inputStudent() {
        cout << "Enter student name: ";
        getline(cin, name);

        cout << "Enter admission number: ";
        getline(cin, admissionNumber);

        cout << "Enter fee balance: ";
        cin >> feeBalance;
    }

    // Function to make fee payment
    void makePayment() {
        double amount;

        cout << "\nEnter payment amount: ";
        cin >> amount;

        if (amount > 0 && amount <= feeBalance) {
            feeBalance = feeBalance - amount;
            cout << "Payment successful!\n";
        } else {
            cout << "Invalid payment amount!\n";
        }
    }

    // Function to display student status
    void displayStatus() {
        cout << fixed << setprecision(2);

        cout << "\n--- STUDENT FEE STATUS ---" << endl;
        cout << "Student Name: " << name << endl;
        cout << "Admission Number: " << admissionNumber << endl;
        cout << "Remaining Fee Balance: " << feeBalance << endl;
    }
};

int main() {
    Student student1;

    // Input student details
    student1.inputStudent();

    // Process fee payment
    student1.makePayment();

    // Display updated fee status
    student1.displayStatus();

    return 0;
}
