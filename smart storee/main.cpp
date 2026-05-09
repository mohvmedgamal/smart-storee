#include <iostream>
#include "Book.h"
#include "ElectronicDevice.h"
#include "OfficeSupply.h"

#include "RegularCustomer.h"
#include "PremiumCustomer.h"

#include "Order.h"
#include "Delivery.h"
#include "CardPayment.h"
#include "CashPayment.h"

#include "Utils.h"
#include "Exceptions.h"

using namespace std;

int main() {

    try {
        // =========================
        // 1. PRODUCTS
        // =========================
        Book b1(1, "C++ Book", 100, 10, "Bjarne", 500);
        ElectronicDevice e1(2, "Laptop", 2000, 5, "Dell", 2);
        OfficeSupply o1(3, "Pen", 5, 100, "Writing", "Plastic");
        Book b2(4, "Math Book", 150, 8, "Author X", 300);

        // =========================
        // 2. CUSTOMERS
        // =========================
        RegularCustomer c1("Ali");
        PremiumCustomer c2("Omar", 0.10);

        // =========================
        // 3. ORDER 1 (REGULAR + DELIVERY + CARD)
        // =========================
        Order order1(101, &c1);

        order1.addItem(&b1, 2);
        order1.addItem(&o1, 10);

        Delivery d1(1, "Cairo - Nasr City", 50, "Ahmed");
        order1.setDelivery(&d1);

        CardPayment card("1234567812345678");
        order1.setPayment(&card);

        cout << "\n========== ORDER 1 INVOICE ==========\n";
        order1.printInvoice();

        // =========================
        // 4. ORDER 2 (PREMIUM + DISCOUNT + CASH + PICKUP)
        // =========================
        Order order2(102, &c2);

        order2.addItem(&e1, 1);
        order2.addItem(&b2, 1);

        // NO delivery → pickup
        CashPayment cash(0);
        order2.setPayment(&card); // or cash logic depending on your design

        cout << "\n========== ORDER 2 INVOICE ==========\n";
        order2.printInvoice();

        // =========================
        // 5. TEMPLATE FUNCTION TEST
        // =========================
        Product* p1 = &b1;
        Product* p2 = &e1;

        Product* expensive = maxPrice(p1, p2);

        cout << "\nMost expensive product: "
            << *expensive << endl;

        // =========================
        // 6. FRIEND FUNCTION TEST
        // =========================
        Product& exp = moreExpensive(b1, e1);
        cout << "Friend function result: " << exp << endl;

        // =========================
        // 7. STATIC FUNCTION
        // =========================
        cout << "\nTotal products created: "
            << Product::getCount() << endl;

        // =========================
        // 8. EXCEPTION TEST (SAFE DEMO)
        // =========================
        try {
            order1.addItem(&e1, 999); // should throw exception
        }
        catch (exception& ex) {
            cout << "\nException caught: " << ex.what() << endl;
        }

    }
    catch (exception& e) {
        cout << "Fatal Error: " << e.what() << endl;
    }

    return 0;
}