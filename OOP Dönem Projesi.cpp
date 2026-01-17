/*
Tarih: 29/12/2025
Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öğrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öğrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öğrenci No: 152120221063
Ad Soyad: Hakan DAL , Öğrenci No: 152120221074
*/

#include <iostream>
#include <vector>
#include <clocale>
#include "Book.h"
#include "Magazine.h"
#include "MusicCD.h"
#include "Customer.h"
#include "ShoppingCart.h"
#include "Menu.h" // Yeni Menu header'ımızı ekledik

using namespace std;

// Global veri depolama alanları
vector<Product*> allProducts;
vector<Customer*> allCustomers;
ShoppingCart myCart;
Customer* currentCustomer = nullptr;

static void initData() {
    // Customers
    allCustomers.push_back(new Customer(1, "Muhammed Yıldırım", "İsmetpasa No:7, İstanbul", "05308582599", "muhyild25@gmail.com", "Yıldırım", "12345"));
    allCustomers.push_back(new Customer(2, "Cem Bakan", "Salıpazarı, Samsun", "05421065555", "cembakan5551@gmail.com", "CemB", "1905"));
    allCustomers.push_back(new Customer(3, "Eren Güler", "Yukarı Söğütönü, Eskişehir", "05437253388", "erenguler@gmail.com", "ernerngu", "1965"));
    allCustomers.push_back(new Customer(4, "Hakan Dal", "Samandağ, Hatay", "05423334455", "hakandal@gmail.com", "hako", "145315"));
    allCustomers.push_back(new Customer(5, "Mahmut Mahmut", "Mahmudu, Mahmudinya", "05056667788", "mahmut@gmail.com", "mahmut", "3333"));

    // Books (kült)
    allProducts.push_back(new Book(101, "Tutunamayanlar", 210.0, "Oğuz Atay", "İletişim Yayınları", 724));
    allProducts.push_back(new Book(102, "Kürk Mantolu Madonna", 160.0, "Sabahattin Ali", "Yapı Kredi", 177));
    allProducts.push_back(new Book(103, "Saatleri Ayarlama Enstitüsü", 190.0, "Ahmet Hamdi Tanpınar", "Dergah", 382));

    // Magazines
    allProducts.push_back(new Magazine(201, "Ot", 55.0, 96, "Edebiyat"));
    allProducts.push_back(new Magazine(202, "KafkaOkur", 65.0, 120, "Kültür-Sanat"));
    allProducts.push_back(new Magazine(203, "Atlas", 70.0, 110, "Gezi"));

    // Music CDs
    allProducts.push_back(new MusicCD(301, "Bir Derdim Var", 140.0, "Mor ve Ötesi", "Rock"));
    allProducts.push_back(new MusicCD(302, "Geceler", 120.0, "Ezhel", "Rap"));
    allProducts.push_back(new MusicCD(303, "Mutlu Ol Yeter", 180.0, "Müslüm Gürses", "Arabesk"));
}

int main() {
    setlocale(LC_ALL, "Turkish");

    // 1. Verileri başlat
    initData();

    // 2. Menu nesnesini oluştur (Verileri referans olarak gönderiyoruz)
    Menu appMenu(allProducts, allCustomers, myCart, currentCustomer);

    // 3. Menüyü çalıştır
    appMenu.run();

    // 4. Bellek Temizliği (Memory Cleanup)
    for (auto p : allProducts) delete p;
    allProducts.clear();

    for (auto c : allCustomers) delete c;
    allCustomers.clear();

    return 0;
}