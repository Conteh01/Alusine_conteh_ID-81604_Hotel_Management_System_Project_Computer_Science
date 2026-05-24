#include "Customer.h"

Customer::Customer() {

    customerID = 0;
    name = "";
    phone = "";
}

Customer::Customer(int id, string n, string p) {

    customerID = id;
    name = n;
    phone = p;
}

void Customer::displayCustomer() {

    cout << "Customer ID: " << customerID << endl;
    cout << "Name: " << name << endl;
    cout << "Phone: " << phone << endl;
}
