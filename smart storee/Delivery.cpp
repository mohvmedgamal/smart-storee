#include "Delivery.h"
#include <iostream>
using namespace std;

Delivery::Delivery(int id, string address, double fee, string driver) {
    this->id = id;
    this->address = address;
    this->fee = fee;
    this->driver = driver;
}

void Delivery::displayDeliveryInfo() {
    cout << "Delivery to: " << address << " Fee: " << fee << endl;
}