/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

#ifndef MUSICCD_H
#define MUSICCD_H
#include "Product.h"
#include <string>
#include <iostream>

using namespace std;

class MusicCD : public Product {
private:
    string singer;
    string type;

public:
    // Kurucu Fonksiyon
    MusicCD(int id, string name, double price, string singer, string type);

    // Override edilen fonksiyon
    void printProperties() override;

    // EKLENEN GETTER VE SETTER TANIMLARI
    // Hatalarýn sebebi bunlarýn burada eksik olmasýydý.
    string getSinger() const;
    void setSinger(string singer);

    string getType() const;
    void setType(string type);
};

#endif