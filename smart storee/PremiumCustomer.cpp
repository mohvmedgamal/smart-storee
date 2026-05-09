#include "PremiumCustomer.h"
#include <iostream>
using namespace std;

PremiumCustomer::PremiumCustomer(string name, double rate)
    : Customer(name) {
    discountRate = rate;
}

void PremiumCustomer::displayInfo() {
    cout << "Premium Customer: " << name << endl;
}

double PremiumCustomer::calculateDiscount(double total) {
    return total * discountRate;
}