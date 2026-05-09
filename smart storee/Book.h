#ifndef BOOK_H
#define BOOK_H

#include "Product.h"

class Book : public Product {
    string author;
    int pages;

public:
    Book(int id, string name, double price, int quantity, string author, int pages);

    void display() const override;
    string getType() const override;
};

#endif