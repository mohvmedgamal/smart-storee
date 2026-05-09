#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <string>
using namespace std;

class Customer {
protected:
    string name;

public:
    Customer(string name);
    virtual void displayInfo() = 0;
    virtual double calculateDiscount(double total) = 0;
    string getName();
};

#endif