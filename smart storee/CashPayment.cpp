#include "CashPayment.h"

CashPayment::CashPayment(double amount) {
    this->amount = amount;
}

bool CashPayment::validatePayment() {
    return amount >= 0;
}

void CashPayment::pay() {
    if (!validatePayment()) {
        cout << "Invalid cash payment amount!" << endl;
        return;
    }
    cout << "Cash payment successful: " << amount << endl;
}