#include "Book.h"

Book::Book(int id, string name, double price, int quantity, string author, int pages)
    : Product(id, name, price, quantity) {
    this->author = author;
    this->pages = pages;
}

void Book::display() const {
    Product::display();
    cout << "Author: " << author << " Pages: " << pages << endl;
}

string Book::getType() const {
    return "Book";
}