#ifndef PRODUCT_H
#define PRODUCT_H

#include <iostream>
#include <string>
using namespace std;

class Product {
protected:
    int id;
    string name;
    double price;
    int quantity;

    static int count;

public:
    Product(int id, string name, double price, int quantity);
    virtual ~Product() {}

    // Abstract class → must be overridden
    virtual void display() const = 0;
    virtual string getType() const = 0;

    int getQuantity() const;
    double getPrice() const;
    string getName() const;

    void updateQuantity(int q);

    // FIXED: return reference (NOT object)
    Product& operator+(int q);
    bool operator==(const Product& p);

    friend ostream& operator<<(ostream& out, const Product& p);
    friend Product& moreExpensive(Product& p1, Product& p2);

    static int getCount();
};

#endif