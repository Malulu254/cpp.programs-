//NGUGI FRANCIS KARANJA
//CT101/G/26611/25

//This is a simple program to manage different types of users in the school system.


#include <iostream>
#include <string>
using namespace std;

// Base class
class Person {
protected:
    string name;
    int age;

public:
    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Derived class
class Student : public Person {
private:
    string admissionNumber;
    string studentClass;

public:
    // Function to input student details
    void inputStudent() {
        cout << "Enter student name: ";
        getline(cin, name);

        cout << "Enter student age: ";
        cin >> age;
        cin.ignore();

        cout << "Enter admission number: ";
        getline(cin, admissionNumber);

        cout << "Enter class: ";
        getline(cin, studentClass);
    }

    // Function to display student details
    void displayStudent() {
        cout << "\n--- STUDENT DETAILS ---" << endl;

        displayPerson();

        cout << "Admission Number: " << admissionNumber << endl;
        cout << "Class: " << studentClass << endl;
    }
};

int main() {
    // Creating Student object
    Student student1;

    // Input details
    student1.inputStudent();

    // Display details
    student1.displayStudent();

    return 0;
}
