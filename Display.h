/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

#ifndef DISPLAY_H
#define DISPLAY_H
#include <string>
#include <iostream>
#include <vector>

using namespace std;

class Display {
public:
    // Ekraný temizler
    static void clearScreen();

    // Logoyu ekrana basar
    static void printLogo();

    // Baþlýklarý süslü yazar
    static void printHeader(string title);

    // Menü seçeneklerini düzenli listeler
    static void printMenu(const vector<string>& options);

    // Renkli mesajlar (ANSI kodlarý ile)
    static void printSuccess(string msg);
    static void printError(string msg);
    static void printInfo(string msg);
};

#endif
