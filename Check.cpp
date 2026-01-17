/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/
#include "Check.h"
#include <iostream>

using namespace std;

Check::Check(double amount, string name, string bankID)
    : Payment(amount), name(name), bankID(bankID) {
}

bool Check::performPayment() {
    cout << "Odeme Cek ile yapildi." << endl;
    cout << "Sahibi: " << name << " | Banka: " << bankID << endl;
    cout << "Tutar: " << amount << " TL" << endl;
    return true; // Baþarýlý (bool)
}