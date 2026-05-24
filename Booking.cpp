#include "Booking.h"

Booking::Booking(Customer c, Room r, int d)
    : customer(c), room(r), days(d)
{

}

void Booking::displayBooking() {

    cout << "\n===== BOOKING DETAILS =====\n";

    customer.displayCustomer();

    cout << endl;

    room.displayRoom();

    cout << "Number of Days: " << days << endl;
}
