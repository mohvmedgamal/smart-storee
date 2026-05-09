#ifndef CASHPAYMENT_H
#define CASHPAYMENT_H

#include <iostream>
#include <string>
using namespace std;

class CashPayment {
public:
    double amount;

    CashPayment(double amount);

    bool validatePayment();
    void pay();
};

#endif
