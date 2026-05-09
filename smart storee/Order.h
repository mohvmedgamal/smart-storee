#ifndef ORDER_H
#define ORDER_H

#include <vector>
#include "Product.h"
#include "Customer.h"
#include "CardPayment.h"
#include "Delivery.h"

struct OrderItem {
    Product* product;
    int qty;
};

class Order {
    int id;
    Customer* customer;
    vector<OrderItem> items;
    CardPayment* payment;
    Delivery* delivery;

public:
    Order(int id, Customer* c);

    void addItem(Product* p, int qty);

    double calculateSubtotal();
    double calculateFinalTotal();

    void setPayment(CardPayment* p);
    void setDelivery(Delivery* d);

    void printInvoice();
};

#endif