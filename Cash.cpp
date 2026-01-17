/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

#include "Cash.h"
#include <iostream>

using namespace std;

Cash::Cash(double amount) : Payment(amount) {}

bool Cash::performPayment() {
    cout << "Odeme Nakit olarak yapildi." << endl;
    cout << "Tutar: " << amount << " TL" << endl;
    return true; // Baþarýlý (bool)
}