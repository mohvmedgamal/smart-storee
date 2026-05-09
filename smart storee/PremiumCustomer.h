#ifndef PREMIUMCUSTOMER_H
#define PREMIUMCUSTOMER_H

#include "Customer.h"

class PremiumCustomer : public Customer {
    double discountRate;

public:
    PremiumCustomer(string name, double rate);
    void displayInfo() override;
    double calculateDiscount(double total) override;
};

#endif