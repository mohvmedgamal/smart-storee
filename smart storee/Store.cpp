#include "Store.h"
#include <iostream>

using namespace std;

Store::Store(string n) {
    name = n;
}

void Store::addProduct(Product* p) {
    products.push_back(p);
}

void Store::addCustomer(Customer* c) {
    customers.push_back(c);
}

void Store::addOrder(Order* o) {
    orders.push_back(o);
}

// MUST MATCH HEADER EXACTLY
void Store::summary() {
    cout << "\n===== STORE SUMMARY =====" << endl;
    cout << "Store Name: " << name << endl;
    cout << "Products: " << products.size() << endl;
    cout << "Customers: " << customers.size() << endl;
    cout << "Orders: " << orders.size() << endl;
}