#include "CardPayment.h"
#include <iostream>
using namespace std;

CardPayment::CardPayment(string card) {
    cardNumber = card;
}

bool CardPayment::validateCard() {
    return cardNumber.length() == 16;
}

void CardPayment::pay(double amount) {
    if (!validateCard()) {
        cout << "Invalid card!" << endl;
        return;
    }
    cout << "Paid: " << amount << " using card." << endl;
}