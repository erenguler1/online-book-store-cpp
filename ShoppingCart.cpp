/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

#include "ShoppingCart.h"
#include <iostream>

ShoppingCart::ShoppingCart() : customer(nullptr), paymentMethod(nullptr), isBonusUsed(false) {}

ShoppingCart::~ShoppingCart() {
    if (paymentMethod != nullptr) {
        delete paymentMethod;
        paymentMethod = nullptr;
    }
}

void ShoppingCart::setCustomer(Customer* cust) { this->customer = cust; }
Customer* ShoppingCart::getCustomer() const { return customer; }

void ShoppingCart::addProduct(Product* product, int quantity) {
    productsToPurchase.push_back(ProductToPurchase(product, quantity));
    cout << product->getName() << " sepete eklendi." << endl;
}

void ShoppingCart::removeProduct(int productID) {
    for (auto it = productsToPurchase.begin(); it != productsToPurchase.end(); ++it) {
        if (it->getProduct()->getID() == productID) {
            productsToPurchase.erase(it);
            cout << "Urun sepetten cikarildi." << endl;
            return;
        }
    }
    cout << "Urun bulunamadi." << endl;
}

void ShoppingCart::printProducts() {
    if (productsToPurchase.empty()) {
        cout << "Sepetiniz bos." << endl;
        return;
    }
    cout << "--- Sepetiniz ---" << endl;
    for (const auto& item : productsToPurchase) {
        cout << item.getProduct()->getName() << " x " << item.getQuantity()
            << " Adet (" << item.getProduct()->getPrice() * item.getQuantity() << " TL)" << endl;
    }
}

void ShoppingCart::setBonusUsed(bool status) {
    isBonusUsed = status;
}

void ShoppingCart::showInvoice() {
    double total = 0;
    for (const auto& item : productsToPurchase) {
        total += item.getProduct()->getPrice() * item.getQuantity();
    }
    cout << "Toplam Tutar: " << total << " TL" << endl;
    if (isBonusUsed && customer != nullptr) {
        cout << "Kullanilan Bonus: " << customer->getBonus() << " TL" << endl;
        total -= customer->getBonus();
        if (total < 0) total = 0;
    }
    cout << "Odenecek Tutar: " << total << " TL" << endl;
}

void ShoppingCart::placeOrder(Payment* payment) {
    if (productsToPurchase.empty()) {
        cout << "Sepet bos, siparis verilemez." << endl;
        return;
    }

    double total = 0;
    for (const auto& item : productsToPurchase) {
        total += item.getProduct()->getPrice() * item.getQuantity();
    }

    if (isBonusUsed && customer != nullptr) {
        total -= customer->getBonus();
        if (total < 0) total = 0;
        customer->useBonus(); // Bonus kullanýldý, sýfýrla
    }

    this->paymentMethod = payment;
    paymentMethod->setAmount(total);
    paymentMethod->performPayment();

    if (customer != nullptr) {
        double earnedBonus = total * 0.01; // %1 bonus kazanýmý [cite: 62]
        customer->addBonus(earnedBonus);
        cout << "Tebrikler! " << earnedBonus << " TL bonus kazandiniz." << endl;
        customer->sendBill();
    }

    productsToPurchase.clear(); // Sepeti boþalt
    paymentMethod = nullptr;
}

void ShoppingCart::cancelOrder() {
    productsToPurchase.clear();
    cout << "Siparis iptal edildi, sepet bosaltildi." << endl;
}