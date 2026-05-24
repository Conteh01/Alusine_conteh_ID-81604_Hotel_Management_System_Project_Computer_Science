#include <iostream>

#include "Hotel.h"

using namespace std;

int main() {

    Hotel hotel;

    int choice;

    do {

        cout << "\n===== SIMPLE  HOTEL MANAGEMENT SYSTEM =====\n";

        cout << "1. Add Room\n";
        cout << "2. View Rooms\n";
        cout << "3. Register Customer\n";
        cout << "4. Book Room\n";
        cout << "5. Checkout Room\n";
        cout << "6. View All Bookings\n";
        cout << "7. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {

        case 1: {

            int roomNo;
            string type;
            double price;

            cout << "Enter room number: ";
            cin >> roomNo;

            cout << "Enter room type: ";
            cin >> type;

            cout << "Enter room price: ";
            cin >> price;

            Room room(roomNo, type, price);

            hotel.addRoom(room);

            break;
        }

        case 2: {

            hotel.displayRooms();

            break;
        }

        case 3: {

            int id;
            string name;
            string phone;

            cout << "Enter customer ID: ";
            cin >> id;

            cin.ignore();

            cout << "Enter customer name: ";
            getline(cin, name);

            cout << "Enter customer phone: ";
            getline(cin, phone);

            Customer customer(id, name, phone);

            hotel.registerCustomer(customer);

            break;
        }

        case 4: {

            int id;
            string name;
            string phone;
            int roomNo;
            int days;

            cout << "Enter customer ID: ";
            cin >> id;

            cin.ignore();

            cout << "Enter customer name: ";
            getline(cin, name);

            cout << "Enter customer phone: ";
            getline(cin, phone);

            cout << "Enter room number: ";
            cin >> roomNo;

            cout << "Enter number of days: ";
            cin >> days;

            Customer customer(id, name, phone);

            hotel.bookRoom(roomNo, customer, days);

            break;
        }

        case 5: {

            int roomNo;

            cout << "Enter room number: ";
            cin >> roomNo;

            hotel.checkoutRoom(roomNo);

            break;
        }

        case 6: {

            hotel.displayBookings();

        break;
      }

        case 7:

            cout << "Exiting program...\n";

            break;

        default:

            cout << "Invalid choice.\n";
        }

    } while(choice != 7);

    return 0;
}
