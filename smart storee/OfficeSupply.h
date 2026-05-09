#ifndef OFFICESUPPLY_H
#define OFFICESUPPLY_H

#include "Product.h"

class OfficeSupply : public Product {
    string category;
    string material;

public:
    OfficeSupply(int id, string name, double price, int quantity, string category, string material);

    void display() const override;
    string getType() const override;
};

#endif