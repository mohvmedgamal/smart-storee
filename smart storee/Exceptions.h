#ifndef EXCEPTIONS_H
#define EXCEPTIONS_H

#include <exception>
using namespace std;

class NegativeValueException : public exception {
public:
    const char* what() const noexcept override {
        return "Error: Negative value is not allowed!";
    }
};

class OutOfStockException : public exception {
public:
    const char* what() const noexcept override {
        return "Error: Not enough stock available!";
    }
};

class FileException : public exception {
public:
    const char* what() const noexcept override {
        return "Error: File operation failed!";
    }
};

#endif