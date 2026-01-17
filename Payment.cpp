/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

#include "Payment.h"

// Constructor
Payment::Payment(double amount) : amount(amount) {}

// Destructor (Eksik olan kýsým burasýydý)
Payment::~Payment() {}

double Payment::getAmount() const {
    return amount;
}

void Payment::setAmount(double val) {
    amount = val;
}