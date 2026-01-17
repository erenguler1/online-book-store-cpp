/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

#ifndef BOOK_H
#define BOOK_H
#include "Product.h"

class Book : public Product {
private:
    string author;
    string publisher;
    int page;
public:
    Book(int id, string name, double price, string author, string publisher, int page);
    void printProperties() override;

    string getAuthor() const;
    void setAuthor(string author);
    string getPublisher() const;
    void setPublisher(string publisher);
    int getPage() const;
    void setPage(int page);
};
#endif