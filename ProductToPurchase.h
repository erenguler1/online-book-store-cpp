/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

#ifndef PRODUCTTOPURCHASE_H
#define PRODUCTTOPURCHASE_H
#include "Product.h"

class ProductToPurchase {
private:
    Product* product;
    int quantity;
public:
    ProductToPurchase(Product* prod, int qty);

    Product* getProduct() const;
    void setProduct(Product* prod);

    int getQuantity() const;
    void setQuantity(int qty);
};
#endif