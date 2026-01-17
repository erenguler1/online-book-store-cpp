/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

#include "Magazine.h"
#include <iostream>

using namespace std;

// Constructor: Type ve Issue atamalarýný doðrudan deðil,
// set fonksiyonlarý üzerinden yaparak kontrolleri baþtan iþletiyoruz.
Magazine::Magazine(int id, string name, double price, int issue, string type)
    : Product(id, name, price) {
    setIssue(issue);
    setType(type);
}

void Magazine::printProperties() {
    cout << "Magazine [ID: " << id << "] Name: " << name << ", Price: " << price
        << " TL, Issue: " << issue << ", Type: " << type << endl;
}

// --- Getter ve Setter Fonksiyonlarý (Ýþlevsel Hale Getirildi) ---

int Magazine::getIssue() const { return issue; }

void Magazine::setIssue(int issue) {
    // Sayý 0 veya negatif olamaz
    if (issue <= 0) {
        cout << "Hata: Dergi sayisi (issue) pozitif olmalidir. (Varsayilan: 1 atandi)" << endl;
        this->issue = 1;
    }
    else {
        this->issue = issue;
    }
}

string Magazine::getType() const { return type; }

void Magazine::setType(string type) {
    // Tür ismi boþ olamaz
    if (type.empty()) {
        cout << "Hata: Dergi turu bos birakilamaz! (Varsayilan: Genel)" << endl;
        this->type = "Genel";
    }
    else {
        this->type = type;
    }
}