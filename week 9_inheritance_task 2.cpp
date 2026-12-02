//NGUGI FRANCIS KARANJA
//CT101/G/26611/25

//This is a simple program to  to manage different types of vehicles.



#include <iostream>
#include <string>
using namespace std;

// Base class
class Vehicle {
protected:
    string brand;
    int year;

public:
    void inputVehicle() {
        cout << "Enter vehicle brand: ";
        getline(cin, brand);

        cout << "Enter year of manufacture: ";
        cin >> year;
    }

    // Function to display vehicle details
    void displayVehicle() {
        cout << "Brand: " << brand << endl;
        cout << "Year of Manufacture: " << year << endl;
    }
};

// Derived class
class Car : public Vehicle {
private:
    int numberOfDoors;
    double engineCapacity;

public:
    // Function to input car details
    void inputCar() {
        inputVehicle();

        cout << "Enter number of doors: ";
        cin >> numberOfDoors;

        cout << "Enter engine capacity (CC): ";
        cin >> engineCapacity;
    }

    // Function to display all car details
    void displayCar() {
        cout << "\n--- CAR DETAILS ---" << endl;

        displayVehicle();

        cout << "Number of Doors: " << numberOfDoors << endl;
        cout << "Engine Capacity: " << engineCapacity << " CC" << endl;
    }
};

int main() {
    // Creating Car object
    Car car1;

    // Input car details
    car1.inputCar();

    // Display car details
    car1.displayCar();

    return 0;
}


