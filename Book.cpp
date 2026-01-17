/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

#include "Book.h"
#include <iostream>

Book::Book(int id, string name, double price, string author, string publisher, int page)
    : Product(id, name, price), author(author), publisher(publisher) {
    setPage(page); // Kontrollü atama
}

void Book::printProperties() {
    cout << "Book [ID: " << id << "] Name: " << name << ", Price: " << price
        << " TL, Author: " << author << ", Publisher: " << publisher << ", Page: " << page << endl;
}

string Book::getAuthor() const { return author; }
void Book::setAuthor(string author) { this->author = author; }

string Book::getPublisher() const { return publisher; }
void Book::setPublisher(string publisher) { this->publisher = publisher; }

int Book::getPage() const { return page; }

// REVÝZE: Sayfa sayýsý kontrolü
void Book::setPage(int page) {
    if (page <= 0) {
        cout << "Hata: Sayfa sayisi 0 veya negatif olamaz! 1 olarak ayarlandi." << endl;
        this->page = 1;
    }
    else {
        this->page = page;
    }
}