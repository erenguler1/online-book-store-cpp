#ifndef CREDITCARD_H
#define CREDITCARD_H

#include "Payment.h"
#include <string>
#include <iostream>

using namespace std;

class CreditCard : public Payment {
private:
    string number;
    string type;
    string expDate;

public:
    // Parametrelerin hepsi string (amount hariç)
    CreditCard(double amount, string number, string type, string expDate);
    bool performPayment() override;
};

#endif