/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

#include "Customer.h"
#include <iostream>

// Constructor: Artýk doðrudan atama yapmak yerine Set fonksiyonlarýný kullanýyor.
// Böylece nesne oluþturulurken de kurallar (validation) çalýþýyor.
Customer::Customer(long id, string name, string addr, string phone, string email, string user, string pass) {
    setCustomerID(id);
    setName(name);
    setAddress(addr);
    setPhone(phone);
    setEmail(email);
    setUsername(user);
    setPassword(pass);
    this->bonus = 0; // Yeni müþteri 0 bonusla baþlar
}

// --- Ýþlevsel Fonksiyonlar ---

bool Customer::checkAccount(string user, string pass) const {
    return (this->username == user && this->password == pass);
}

void Customer::addBonus(double amount) {
    if (amount > 0) {
        this->bonus += amount;
    }
}

void Customer::useBonus() {
    this->bonus = 0;
}

void Customer::sendBill() const {
    cout << "Fatura detaylari " << email << " adresine gonderildi." << endl;
}

// --- Getter ve Setter Fonksiyonlarý (Artýk Kontrollü) ---

long Customer::getCustomerID() const { return customerID; }
void Customer::setCustomerID(long id) {
    if (id <= 0) {
        cout << "Hata: Musteri ID pozitif olmalidir! (Varsayilan: 1 atandi)" << endl;
        this->customerID = 1;
    }
    else {
        this->customerID = id;
    }
}

string Customer::getName() const { return name; }
void Customer::setName(string name) {
    if (name.length() < 2) {
        cout << "Uyari: Isim en az 2 karakter olmalidir." << endl;
        this->name = "Isimsiz";
    }
    else {
        this->name = name;
    }
}

string Customer::getAddress() const { return address; }
void Customer::setAddress(string address) {
    if (address.empty()) {
        cout << "Uyari: Adres bos birakilamaz." << endl;
        this->address = "Adres Girilmedi";
    }
    else {
        this->address = address;
    }
}

string Customer::getPhone() const { return phone; }
void Customer::setPhone(string phone) {
    // Basit bir uzunluk kontrolü: Telefon en az 10 haneli olmalý
    if (phone.length() < 10) {
        cout << "Hata: Telefon numarasi eksik girildi! (Kaydedilmedi)" << endl;
    }
    else {
        this->phone = phone;
    }
}

double Customer::getBonus() const { return bonus; }
void Customer::setBonus(double bonus) {
    if (bonus >= 0) {
        this->bonus = bonus;
    }
    else {
        cout << "Hata: Bonus negatif olamaz!" << endl;
    }
}

string Customer::getEmail() const { return email; }
void Customer::setEmail(string email) {
    // Ýçinde '@' iþareti var mý kontrolü
    if (email.find('@') == string::npos) {
        cout << "Hata: Gecersiz email formati! '@' isareti eksik." << endl;
        this->email = "gecersiz@email.com";
    }
    else {
        this->email = email;
    }
}

string Customer::getUsername() const { return username; }
void Customer::setUsername(string username) {
    if (username.empty()) {
        cout << "Hata: Kullanici adi bos olamaz." << endl;
        this->username = "user" + to_string(customerID);
    }
    else {
        this->username = username;
    }
}

string Customer::getPassword() const { return password; }
void Customer::setPassword(string password) {
    // Þifre güvenliði kontrolü
    if (password.length() < 4) {
        cout << "Uyari: Sifre cok kisa! En az 4 karakter olmali." << endl;
        // Yine de atama yapýyoruz ama uyarý veriyoruz
        this->password = password;
    }
    else {
        this->password = password;
    }
}