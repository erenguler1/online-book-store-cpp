/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

#include "MusicCD.h"
#include <iostream>

using namespace std;

// Constructor: Set fonksiyonlarýný kullanarak güvenli oluþturma
MusicCD::MusicCD(int id, string name, double price, string singer, string type)
    : Product(id, name, price) {
    setSinger(singer);
    setType(type);
}

void MusicCD::printProperties() {
    cout << "MusicCD [ID: " << id << "] Name: " << name << ", Price: " << price
        << " TL, Singer: " << singer << ", Type: " << type << endl;
}

// --- Getter ve Setter Fonksiyonlarý ---

string MusicCD::getSinger() const { return singer; }

void MusicCD::setSinger(string singer) {
    // Validation: Þarkýcý ismi en az 2 karakter olmalý
    if (singer.length() < 2) {
        cout << "Hata: Sarkici ismi cok kisa veya bos! (Varsayilan: Bilinmeyen Sarkici)" << endl;
        this->singer = "Bilinmeyen Sarkici";
    }
    else {
        this->singer = singer;
    }
}

string MusicCD::getType() const { return type; }

void MusicCD::setType(string type) {
    // Validation: Müzik türü boþ olmamalý
    if (type.empty()) {
        cout << "Hata: Muzik turu bos birakilamaz! (Varsayilan: Genel)" << endl;
        this->type = "Genel";
    }
    else {
        this->type = type;
    }
}