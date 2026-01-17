/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/
#ifndef PAYMENT_H
#define PAYMENT_H

#include <iostream>
using namespace std;

class Payment {
protected:
    double amount;
public:
    // Constructor (Sadece taným)
    Payment(double amount);

    // Sanal Destructor
    virtual ~Payment();

    // DÖNÜÞ TÝPÝ: BOOL (Kritik Nokta)
    virtual bool performPayment() = 0;

    // Getter & Setter (Sadece taným)
    double getAmount() const;
    void setAmount(double amount);
};

#endif