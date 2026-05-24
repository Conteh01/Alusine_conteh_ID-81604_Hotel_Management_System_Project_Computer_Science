#ifndef BOOKING_H
#define BOOKING_H

#include <iostream>

#include "Customer.h"
#include "Room.h"

using namespace std;

class Booking {

private:
    Customer customer;
    Room room;
    int days;

public:
    Booking(Customer c, Room r, int d);

    void displayBooking();
};

#endif
