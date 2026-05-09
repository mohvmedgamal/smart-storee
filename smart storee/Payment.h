#ifndef PAYMENT_H
#define PAYMENT_H

class Payment {
public:
    virtual void pay(double amount) = 0;
    virtual ~Payment() {}
};

#endif