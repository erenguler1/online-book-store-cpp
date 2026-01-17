/*
Tarih: 28/12/2025
Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

// Menu.h
#ifndef MENU_H
#define MENU_H

#include <vector>
#include <iostream>
#include <string>
#include "Product.h"
#include "Customer.h"
#include "ShoppingCart.h"

using namespace std;

class Menu {
private:
    // Menünün manipüle edeceði verilere referanslar
    vector<Product*>& products;
    vector<Customer*>& customers;
    ShoppingCart& cart;
    Customer*& currentCustomer; // Pointer'ýn referansý (deðiþiklik kalýcý olsun diye)

    // Yardýmcý (Helper) Fonksiyonlar
    void pause();

    // Alt Menüler
    void customerMenu();
    void shoppingMenu();

public:
    // Kurucu (Constructor): Dýþarýdaki verileri içeriye baðlar
    Menu(vector<Product*>& p, vector<Customer*>& c, ShoppingCart& sc, Customer*& cc);

    // Ana Menüyü Baþlatýr
    void run();
};

#endif