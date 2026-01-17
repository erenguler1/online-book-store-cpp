/*
Tarih: 28/12/2025
Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

// Menu.cpp
#include "Menu.h"
#include "Display.h" // Display sýnýfýnýzýn olduðu varsayýlýyor
#include "CreditCard.h"
#include "Cash.h"
#include "Check.h"
#include <limits>

using namespace std;

// Constructor Implementation
Menu::Menu(vector<Product*>& p, vector<Customer*>& c, ShoppingCart& sc, Customer*& cc)
    : products(p), customers(c), cart(sc), currentCustomer(cc) {
}

void Menu::pause() {
    cout << "\nDevam etmek icin Enter'a basin...";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();
}

void Menu::customerMenu() {
    int choice;
    while (true) {
        Display::printHeader("MUSTERI YONETIM PANELÝ");
        vector<string> menuItems = { "Yeni Musteri Ekle", "Musterileri Listele", "Geri Don" };
        Display::printMenu(menuItems);

        if (!(cin >> choice)) {
            Display::printError("Lutfen sayi giriniz!");
            cin.clear(); cin.ignore(10000, '\n'); pause(); continue;
        }

        switch (choice) {
        case 1: {
            string name, address, phone, email, user, pass;
            long id = customers.size() + 1;

            Display::printInfo("Yeni musteri bilgilerini giriniz:");
            cin.ignore();

            cout << "Ad Soyad: "; getline(cin, name);
            cout << "Adres: "; getline(cin, address);
            cout << "Telefon: "; cin >> phone;
            cout << "Email: "; cin >> email;
            cout << "Kullanici Adi: "; cin >> user;
            cout << "Sifre: "; cin >> pass;

            customers.push_back(new Customer(id, name, address, phone, email, user, pass));
            Display::printSuccess("Musteri sisteme eklendi!");
            pause();
            break;
        }
        case 2: {
            cout << "\n";
            for (Customer* c : customers) {
                cout << " > ID: " << c->getCustomerID() << " | " << c->getName() << " (" << c->getUsername() << ")" << endl;
            }
            pause();
            break;
        }
        case 3:
            return; // Bir önceki menüye dön
        default:
            Display::printError("Gecersiz secim!");
            pause();
            break;
        }
    }
}

void Menu::shoppingMenu() {
    int choice;
    while (true) {
        Display::printHeader("ALISVERIS ISLEMLERI");

        if (currentCustomer != nullptr) {
            cout << "Aktif Kullanici: " << "\033[32m" << currentCustomer->getName() << "\033[0m" << endl;
            cout << "---------------------------------------------------------" << endl;
        }
        else {
            cout << "Durum: " << "\033[31m" << "Giris Yapilmadi" << "\033[0m" << endl;
            cout << "---------------------------------------------------------" << endl;
        }

        vector<string> menuItems = {
            "Giris Yap (Login)", "Sepete Urun Ekle", "Sepetten Urun Cikar",
            "Tum Urunleri Listele", "Sepetimi Goruntule", "Bonus Sorgula",
            "Bonus Kullan", "Siparis Ver", "Siparisi Iptal Et",
            "Faturayi Goruntule", "Ana Menuye Don"
        };
        Display::printMenu(menuItems);

        if (!(cin >> choice)) {
            Display::printError("Lutfen sayi giriniz!");
            cin.clear(); cin.ignore(10000, '\n'); pause(); continue;
        }

        // Giriþ yapmadan iþlem yapýlmasýný engelle (1, 4 ve 11 hariç)
        if (choice != 1 && choice != 4 && choice != 11 && currentCustomer == nullptr) {
            Display::printError("Bu islem icin once giris yapmalisiniz (Secenek 1).");
            pause();
            continue;
        }

        switch (choice) {
        case 1: {
            string u, p;
            cout << "Kullanici Adi: "; cin >> u;
            cout << "Sifre: "; cin >> p;

            bool found = false;
            for (Customer* c : customers) {
                if (c->checkAccount(u, p)) {
                    currentCustomer = c;
                    cart.setCustomer(currentCustomer);
                    Display::printSuccess("Giris basarili! Hosgeldin " + c->getName());
                    found = true;
                    break;
                }
            }
            if (!found) Display::printError("Hatali kullanici adi veya sifre!");
            pause();
            break;
        }
        case 2: {
            int pID, qty;
            cout << "Eklenecek Urun ID: "; cin >> pID;
            cout << "Adet: "; cin >> qty;
            bool found = false;
            for (Product* p : products) {
                if (p->getID() == pID) {
                    cart.addProduct(p, qty);
                    Display::printSuccess("Urun sepete eklendi.");
                    found = true;
                    break;
                }
            }
            if (!found) Display::printError("Urun bulunamadi.");
            pause();
            break;
        }
        case 3: {
            int pID;
            cout << "Silinecek Urun ID: "; cin >> pID;
            cart.removeProduct(pID);
            pause();
            break;
        }
        case 4: {
            Display::printHeader("URUN LISTESI");
            for (Product* p : products) p->printProperties();
            pause();
            break;
        }
        case 5:
            Display::printHeader("SEPETINIZ");
            cart.printProducts();
            pause();
            break;
        case 6:
            cout << "Mevcut Bonusunuz: " << currentCustomer->getBonus() << " TL" << endl;
            pause();
            break;
        case 7:
            cart.setBonusUsed(true);
            Display::printSuccess("Bonus aktif edildi.");
            pause();
            break;
        case 8: {
            Display::printHeader("ODEME EKRANI");
            cart.showInvoice();

            cout << "\nOdeme Yontemi: [1] Kredi Karti, [2] Nakit, [3] Cek\nSecim: ";
            int payType;
            if (!(cin >> payType)) {
                cin.clear(); cin.ignore(1000, '\n');
                payType = 0;
            }

            // NOT: Buraya ShoppingCart sýnýfýndan gerçek tutarý çeken fonksiyon gelmeli.
            // Þimdilik örnek olmasý için sabit 500 TL gönderiyoruz.
            // Ýleride: double totalAmount = cart.calculateTotal(); þeklinde yapmalýsýn.
            double totalAmount = 500.0;

            Payment* pay = nullptr;

            if (payType == 1) { // KREDÝ KARTI SEÇÝMÝ
                string kn, kt, skt;
                char otomatik;

                cout << "\nSistemde kayitli kartiniz otomatik girilsin mi? (e/h): ";
                cin >> otomatik;

                if (otomatik == 'e' || otomatik == 'E') {
                    // Kullanýcý adýna göre kart bilgilerini eþleþtiriyoruz
                    string name = currentCustomer->getName();
                    bool kayitBulundu = true;

                    if (name == "Muhammed Yýldýrým") {
                        kn = "1111222233334444"; kt = "Visa"; skt = "12/28";
                    }
                    else if (name == "Cem Bakan") {
                        kn = "5555666677770055"; kt = "Master"; skt = "05/27";
                    }
                    else if (name == "Eren Güler") {
                        kn = "4000123456780026"; kt = "Visa"; skt = "09/26";
                    }
                    else if (name == "Hakan Dal") {
                        kn = "5100999988880031"; kt = "Master"; skt = "11/29";
                    }
                    else if (name == "Mahmut Mahmut") {
                        kn = "4999888877776666"; kt = "Visa"; skt = "01/30";
                    }
                    else {
                        cout << "Size ait kayitli bir kart bulunamadi! Manuel giriniz.\n";
                        kayitBulundu = false;
                    }

                    if (kayitBulundu) {
                        cout << "Bilgiler getirildi: " << kn.substr(0, 4) << "**** (" << kt << ")" << endl;
                    }
                    else {
                        // Kayýt bulunamazsa mecburen manuel sor
                        cout << "Kart No (16 Hane): "; cin >> kn;
                        cout << "Tip (Visa/Master): "; cin >> kt;
                        cout << "SKT (AA/YY): "; cin >> skt;
                    }
                }
                else {
                    // Manuel Giriþ (Kullanýcý 'H' dedi)
                    cout << "Kart No (16 Hane): "; cin >> kn;
                    cout << "Tip (Visa/Master): "; cin >> kt;
                    cout << "SKT (AA/YY): "; cin >> skt;
                }

                // Nesneyi oluþtur
                pay = new CreditCard(totalAmount, kn, kt, skt);
            }
            else if (payType == 2) {
                pay = new Cash(totalAmount);
            }
            else if (payType == 3) {
                pay = new Check(totalAmount, currentCustomer->getName(), "TR-BANK");
            }
            else {
                Display::printError("Gecersiz secim!");
            }

            // Ödemeyi gerçekleþtir
            if (pay != nullptr) {
                cart.placeOrder(pay);
            }
            pause();
            break;
        }
        case 9:
            cart.cancelOrder();
            Display::printInfo("Siparis iptal edildi.");
            pause();
            break;
        case 10:
            Display::printHeader("FATURA ONIZLEME");
            cart.showInvoice();
            pause();
            break;
        case 11:
            return; // Ana menüye dön
        default:
            Display::printError("Gecersiz secim!");
            pause();
            break;
        }
    }
}

void Menu::run() {
    int choice;
    while (true) {
        Display::printHeader("ANA MENU");
        vector<string> menuItems = { "Musteri Islemleri", "Urunler (Item)", "Alisveris Yap", "Cikis" };
        Display::printMenu(menuItems);

        if (!(cin >> choice)) {
            Display::printError("Lutfen sayi giriniz!");
            cin.clear(); cin.ignore(10000, '\n'); pause(); continue;
        }

        switch (choice) {
        case 1:
            customerMenu();
            break;
        case 2:
            Display::printHeader("URUN LISTESI");
            for (Product* p : products) p->printProperties();
            pause();
            break;
        case 3:
            shoppingMenu();
            break;
        case 4:
            Display::printInfo("Cikis yapiliyor... Iyi gunler!");
            return; // Döngüyü kýrar ve programý sonlandýrýr
        default:
            Display::printError("Gecersiz secim!");
            pause();
            break;
        }
    }
}