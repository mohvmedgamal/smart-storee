#ifndef UTILS_H
#define UTILS_H

#include "Product.h"

// MUST work with base class pointer
template <class T>
T* maxPrice(T* a, T* b) {
    if (!a || !b) return nullptr;
    return (a->getPrice() > b->getPrice()) ? a : b;
}

template <class T>
void swapItems(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

#endif