/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

#include "ProductToPurchase.h"
#include <iostream>
using namespace std;

ProductToPurchase::ProductToPurchase(Product* prod, int qty) {
    this->product = prod;
    setQuantity(qty);
}

Product* ProductToPurchase::getProduct() const { return product; }
void ProductToPurchase::setProduct(Product* prod) { this->product = prod; }

int ProductToPurchase::getQuantity() const { return quantity; }

// REVÝZE: Miktar kontrolü
void ProductToPurchase::setQuantity(int qty) {
    if (qty <= 0) {
        cout << "Uyari: Miktar en az 1 olmalidir. 1 olarak ayarlandi." << endl;
        this->quantity = 1;
    }
    else {
        this->quantity = qty;
    }
}