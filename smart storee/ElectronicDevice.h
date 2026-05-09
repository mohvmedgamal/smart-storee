#ifndef ELECTRONICDEVICE_H
#define ELECTRONICDEVICE_H

#include "Product.h"

class ElectronicDevice : public Product {
    string brand;
    int warranty;

public:
    ElectronicDevice(int id, string name, double price, int quantity, string brand, int warranty);

    void display() const override;
    string getType() const override;
};

#endif