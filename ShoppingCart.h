/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

#ifndef SHOPPINGCART_H
#define SHOPPINGCART_H
#include <vector>
#include "ProductToPurchase.h"
#include "Customer.h"
#include "Payment.h"

class ShoppingCart {
private:
    vector<ProductToPurchase> productsToPurchase;
    Customer* customer;
    Payment* paymentMethod;
    bool isBonusUsed;

public:
    ShoppingCart();
    ~ShoppingCart();

    void setCustomer(Customer* cust);
    Customer* getCustomer() const;

    void addProduct(Product* product, int quantity);
    void removeProduct(int productID);
    void printProducts();

    void setBonusUsed(bool status);
    void placeOrder(Payment* payment); // Ödemeyi gerçekleþtirir
    void cancelOrder();
    void showInvoice();
};
#endif