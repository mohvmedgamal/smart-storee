#include "ElectronicDevice.h"

ElectronicDevice::ElectronicDevice(int id, string name, double price, int quantity, string brand, int warranty)
    : Product(id, name, price, quantity) {
    this->brand = brand;
    this->warranty = warranty;
}

void ElectronicDevice::display() const {
    Product::display();
    cout << "Brand: " << brand << " Warranty: " << warranty << endl;
}

string ElectronicDevice::getType() const {
    return "Electronic";
}