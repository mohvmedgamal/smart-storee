#ifndef CARDPAYMENT_H
#define CARDPAYMENT_H

#include <string>
using namespace std;

class CardPayment {
    string cardNumber;

public:
    CardPayment(string card);
    bool validateCard();
    void pay(double amount);
};

#endif