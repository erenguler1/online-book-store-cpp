/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

#ifndef CHECK_H
#define CHECK_H

#include "Payment.h"
#include <string>
using namespace std;

class Check : public Payment {
private:
    string name;
    string bankID;
public:
    Check(double amount, string name, string bankID);
    bool performPayment() override; // void -> bool oldu
};

#endif