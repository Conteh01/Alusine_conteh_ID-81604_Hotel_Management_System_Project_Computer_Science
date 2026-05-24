#ifndef ROOM_H
#define ROOM_H

#include <iostream>
using namespace std;

class Room {

private:
    int roomNumber;
    string roomType;
    double price;
    bool isBooked;

public:
    Room();

    Room(int rn, string rt, double p);

    void displayRoom();

    void bookRoom();

    void checkoutRoom();

    int getRoomNumber();

    bool getStatus();
};

#endif
