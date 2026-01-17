/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

#ifndef CUSTOMER_H
#define CUSTOMER_H
#include <string>
#include <iostream>
using namespace std;

class Customer {
private:
    long customerID;
    string name;
    string address;
    string phone;
    double bonus;
    string email;
    string username;
    string password;

public:
    Customer(long id, string name, string addr, string phone, string email, string user, string pass);

    // Ýþlem Fonksiyonlarý
    bool checkAccount(string user, string pass) const;
    void addBonus(double amount);
    void useBonus();
    void sendBill() const;

    // Tüm Getter ve Setterlar (UML Uyumu için)
    long getCustomerID() const;
    void setCustomerID(long id);

    string getName() const;
    void setName(string name);

    string getAddress() const;
    void setAddress(string address);

    string getPhone() const;
    void setPhone(string phone);

    double getBonus() const;
    void setBonus(double bonus);

    string getEmail() const;
    void setEmail(string email);

    string getUsername() const;
    void setUsername(string username);

    string getPassword() const;
    void setPassword(string password);
};
#endif