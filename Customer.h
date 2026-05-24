#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <iostream>
using namespace std;

class Customer {

private:
    int customerID;
    string name;
    string phone;

public:
    Customer();

    Customer(int id, string n, string p);

    void displayCustomer();
};

#endif
