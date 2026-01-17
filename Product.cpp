/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

#include "Product.h"
#include <iostream>

Product::Product(int id, string name, double price) {
    this->id = id;
    this->name = name;
    setPrice(price); // Kontrol mekanizmasýný kullanmak için set fonksiyonunu çaðýrdýk
}

int Product::getID() const { return id; }
void Product::setID(int id) { this->id = id; }

string Product::getName() const { return name; }
void Product::setName(string name) { this->name = name; }

double Product::getPrice() const { return price; }

// REVÝZE: Negatif fiyat kontrolü
void Product::setPrice(double price) {
    if (price < 0) {
        cout << "Hata: Urun fiyati negatif olamaz! 0 olarak ayarlandi." << endl;
        this->price = 0;
    }
    else {
        this->price = price;
    }
}