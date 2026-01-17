#include "CreditCard.h"
#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct CardRecord {
    string number;
    string type;
    string expDate;
};

static const vector<CardRecord> registeredCards = {
    {"1111222233334444", "Visa",   "12/28"},
    {"5555666677770055", "Master", "05/27"},
    {"4000123456780026", "Visa",   "09/26"},
    {"5100999988880031", "Master", "11/29"},
    {"4999888877776666", "Visa",   "01/30"}
};

CreditCard::CreditCard(double amount, string number, string type, string expDate)
    : Payment(amount) {
    this->number = number;
    this->type = type;
    this->expDate = expDate;
}

bool CreditCard::performPayment() {
    for (const auto& card : registeredCards) {
        if (card.number == this->number &&
            card.type == this->type &&
            card.expDate == this->expDate) {

            cout << "\n=====================================\n";
            cout << "         ODEME ONAYLANDI            \n";
            cout << "=====================================\n";

            // DÜZELTME: 'size_t' kullanýlarak veri kaybý uyarýsý giderildi
            string last4 = "****";
            size_t len = this->number.length();
            if (len >= 4) {
                last4 = this->number.substr(len - 4);
            }

            cout << "Yontem       : Kredi Karti (" << this->type << ")\n";
            cout << "Kart No      : **** **** **** " << last4 << "\n";
            cout << "SKT          : " << this->expDate << "\n";
            cout << "Cekilen Tutar: " << this->amount << " TL\n";
            cout << "=====================================\n\n";
            return true;
        }
    }

    cout << "\n!!! HATA: Kart bilgileri banka sistemiyle uyusmadi !!!\n";
    cout << "Girilen No: " << this->number << "\n";
    return false;
}