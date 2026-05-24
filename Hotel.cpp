#include "Hotel.h"

void Hotel::addRoom(Room room) {

    rooms.push_back(room);

    cout << "Room added successfully.\n";
}

void Hotel::displayRooms() {

    if (rooms.empty()) {

        cout << "No rooms available.\n";
        return;
    }

    for (int i = 0; i < rooms.size(); i++) {

        cout << "\n-------------------\n";

        rooms[i].displayRoom();
    }
}

void Hotel::registerCustomer(Customer customer) {

    customers.push_back(customer);

    cout << "Customer registered successfully.\n";
}

void Hotel::bookRoom(int roomNumber, Customer customer, int days) {

    for (int i = 0; i < rooms.size(); i++) {

        if (rooms[i].getRoomNumber() == roomNumber) {

            if (!rooms[i].getStatus()) {

                rooms[i].bookRoom();

                Booking booking(customer, rooms[i], days);

                bookings.push_back(booking);

                cout << "Room booked successfully.\n";

                return;
            }

            else {

                cout << "Room already booked.\n";

                return;
            }
        }
    }

    cout << "Room not found.\n";
}

void Hotel::checkoutRoom(int roomNumber) {

    for (int i = 0; i < rooms.size(); i++) {

        if (rooms[i].getRoomNumber() == roomNumber) {

            if (rooms[i].getStatus()) {

                rooms[i].checkoutRoom();

                cout << "Checkout successful.\n";

                return;
            }

            else {

                cout << "Room is already available.\n";

                return;
            }
        }
    }

    cout << "Room not found.\n";
}
void Hotel::displayBookings() {

    if (bookings.empty()) {

        cout << "No bookings available.\n";

        return;
    }

    cout << "\n===== ALL BOOKINGS =====\n";

    for (int i = 0; i < bookings.size(); i++) {

        cout << "\n----------------------\n";

        bookings[i].displayBooking();
    }
}
