#include "Room.h"

Room::Room() {

    roomNumber = 0;
    roomType = "";
    price = 0;
    isBooked = false;
}

Room::Room(int rn, string rt, double p) {

    roomNumber = rn;
    roomType = rt;
    price = p;
    isBooked = false;
}

void Room::displayRoom() {

    cout << "Room Number: " << roomNumber << endl;
    cout << "Room Type: " << roomType << endl;
    cout << "Price: $" << price << endl;

    if (isBooked)
        cout << "Status: Booked\n";
    else
        cout << "Status: Available\n";
}

void Room::bookRoom() {

    isBooked = true;
}

void Room::checkoutRoom() {

    isBooked = false;
}

int Room::getRoomNumber() {

    return roomNumber;
}

bool Room::getStatus() {

    return isBooked;
}
