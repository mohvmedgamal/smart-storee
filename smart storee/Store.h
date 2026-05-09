#ifndef STORE_H
#define STORE_H

#include <vector>
#include <string>
#include "Product.h"
#include "Customer.h"
#include "Order.h"

using namespace std;

class Store {
private:
    string name;
    vector<Product*> products;
    vector<Customer*> customers;
    vector<Order*> orders;

public:
    Store(string n);

    void addProduct(Product* p);
    void addCustomer(Customer* c);
    void addOrder(Order* o);

    // FIXED NAME (must match cpp)
    void summary();
};

#endif