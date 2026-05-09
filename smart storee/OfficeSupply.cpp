#include "OfficeSupply.h"

OfficeSupply::OfficeSupply(int id, string name, double price, int quantity, string category, string material)
    : Product(id, name, price, quantity) {
    this->category = category;
    this->material = material;
}

void OfficeSupply::display() const {
    Product::display();
    cout << "Category: " << category << " Material: " << material << endl;
}

string OfficeSupply::getType() const {
    return "OfficeSupply";
}