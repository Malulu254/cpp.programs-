//NGUGI FRANCIS KARANJA
//CT101/G/26611/25

//This is a simple program to manage room booking 


#include <iostream>
#include <string>
using namespace std;

class RoomBooking {
private:
    string guestName;
    int roomNumber;
    int daysBooked;

public:
    // Constructor
    RoomBooking(string name, int room, int days) {
        guestName = name;
        roomNumber = room;
        daysBooked = days;

        cout << "Room booking confirmed" << endl;
    }

    // Function to display booking details
    void displayBooking() {
        cout << "\n--- ROOM BOOKING DETAILS ---" << endl;
        cout << "Guest Name: " << guestName << endl;
        cout << "Room Number: " << roomNumber << endl;
        cout << "Days Booked: " << daysBooked << endl;
    }

    // Destructor
    ~RoomBooking() {
        cout << "\nBooking ended, room released" << endl;
    }
};

int main() {
    // Creating an object
    RoomBooking booking1("Francis Karanja", 205, 3);

    // Display booking details
    booking1.displayBooking();

    return 0;
}
