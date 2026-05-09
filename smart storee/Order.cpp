#include "Order.h"
#include "Exceptions.h"
#include <iostream>
using namespace std;

Order::Order(int id, Customer* c) {
    this->id = id;
    customer = c;
    payment = nullptr;
    delivery = nullptr;
}

void Order::addItem(Product* p, int qty) {
    if (qty > p->getQuantity())
        throw OutOfStockException();

    p->updateQuantity(p->getQuantity() - qty);

    items.push_back({ p, qty });
}

double Order::calculateSubtotal() {
    double total = 0;
    for (auto& i : items)
        total += i.product->getPrice() * i.qty;
    return total;
}

double Order::calculateFinalTotal() {
    double total = calculateSubtotal();

    double discount = customer->calculateDiscount(total);
    double deliveryFee = (delivery != nullptr) ? delivery->fee : 0;

    return total - discount + deliveryFee;
}

void Order::setPayment(CardPayment* p) {
    payment = p;
}

void Order::setDelivery(Delivery* d) {
    delivery = d;
}

void Order::printInvoice() {
    cout << "\n--- INVOICE ---\n";
    cout << "Customer: " << customer->getName() << endl;

    for (auto& i : items)
        cout << i.product->getName() << " x " << i.qty << endl;

    double subtotal = calculateSubtotal();
    double discount = customer->calculateDiscount(subtotal);
    double deliveryFee = delivery ? delivery->fee : 0;

    cout << "Subtotal: " << subtotal << endl;
    cout << "Discount: " << discount << endl;
    cout << "Delivery: " << deliveryFee << endl;
    cout << "Total: " << calculateFinalTotal() << endl;

    if (payment)
        payment->pay(calculateFinalTotal());
}