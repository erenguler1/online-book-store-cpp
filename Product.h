/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

#ifndef PRODUCT_H
#define PRODUCT_H
#include <string>
#include <iostream>
using namespace std;

class Product {
protected:
    int id;
    string name;
    double price;
public:
    Product(int id, string name, double price);
    virtual ~Product() {} // Sanal yýkýcý

    // Getter & Setter
    int getID() const;
    void setID(int id);
    string getName() const;
    void setName(string name);
    double getPrice() const;
    void setPrice(double price);

    virtual void printProperties() = 0; // Saf sanal fonksiyon (Abstract)
};
#endif