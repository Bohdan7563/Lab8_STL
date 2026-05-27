#include "Product.h"

#include <utility>
#include <iostream>

Product::Product() : name("Empty"), price(0) {}

Product::Product(std::string  n, int p) : name(std::move(n)), price(p) {}

std::ostream& operator<<(std::ostream& os, const Product& p) {
    os << p.name << "(" << p.price << ")";
    return os;
}