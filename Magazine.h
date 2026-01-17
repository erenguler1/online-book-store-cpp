/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

#ifndef MAGAZINE_H
#define MAGAZINE_H
#include "Product.h"

class Magazine : public Product {
private:
    int issue;
    string type;
public:
    Magazine(int id, string name, double price, int issue, string type);
    void printProperties() override;
    int getIssue() const;
    void setIssue(int issue);
    string getType() const;
    void setType(string type);
};
#endif