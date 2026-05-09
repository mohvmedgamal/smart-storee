#include "RegularCustomer.h"
#include <iostream>
using namespace std;

RegularCustomer::RegularCustomer(string name) : Customer(name) {}

void RegularCustomer::displayInfo() {
    cout << "Regular Customer: " << name << endl;
}

double RegularCustomer::calculateDiscount(double total) {
    return 0;
}