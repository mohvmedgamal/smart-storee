#include "Product.h"
#include "Exceptions.h"
#include <iostream>

using namespace std;

int Product::count = 0;

// Constructor
Product::Product(int id, string name, double price, int quantity) {
    if (price < 0 || quantity < 0)
        throw NegativeValueException();

    this->id = id;
    this->name = name;
    this->price = price;
    this->quantity = quantity;

    count++;
}

// Abstract function still must be implemented in derived classes only
void Product::display() const {
    cout << id << " - " << name << " - " << price << " - " << quantity << endl;
}

// Getters
int Product::getQuantity() const { return quantity; }
double Product::getPrice() const { return price; }
string Product::getName() const { return name; }

// Update quantity
void Product::updateQuantity(int q) {
    if (q < 0)
        throw NegativeValueException();

    quantity = q;
}

// FIXED operator+ (NO object creation)
Product& Product::operator+(int q) {
    if (q < 0)
        throw NegativeValueException();

    quantity += q;
    return *this;
}

// operator ==
bool Product::operator==(const Product& p) {
    return id == p.id;
}

// output operator
ostream& operator<<(ostream& out, const Product& p) {
    out << p.id << " | " << p.name << " | " << p.price << " | " << p.quantity;
    return out;
}

// FIXED friend function (no direct access to price)
Product& moreExpensive(Product& p1, Product& p2) {
    return (p1.getPrice() > p2.getPrice()) ? p1 : p2;
}

// static
int Product::getCount() {
    return count;
}