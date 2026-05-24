#ifndef HOTEL_H
#define HOTEL_H

#include <iostream>
#include <vector>

#include "Room.h"
#include "Customer.h"
#include "Booking.h"

using namespace std;

class Hotel {

private:
    vector<Room> rooms;
    vector<Customer> customers;
    vector<Booking> bookings;

public:
    void addRoom(Room room);

    void displayRooms();

    void registerCustomer(Customer customer);

    void bookRoom(int roomNumber, Customer customer, int days);

    void checkoutRoom(int roomNumber);

    void displayBookings();
};

#endif
