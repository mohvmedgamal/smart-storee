#ifndef REGULARCUSTOMER_H
#define REGULARCUSTOMER_H

#include "Customer.h"

class RegularCustomer : public Customer {
public:
    RegularCustomer(string name);
    void displayInfo() override;
    double calculateDiscount(double total) override;
};

#endif