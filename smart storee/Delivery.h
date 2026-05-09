#ifndef DELIVERY_H
#define DELIVERY_H

#include <string>
using namespace std;

class Delivery {
public:
    int id;
    string address;
    double fee;
    string driver;

    Delivery(int id, string address, double fee, string driver);
    void displayDeliveryInfo();
};

#endif