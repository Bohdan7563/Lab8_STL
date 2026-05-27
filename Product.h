#ifndef PRODUCT_H
#define PRODUCT_H

#include <string>

class Product {
private:
    std::string name;
    int price;

public:
    Product();
    Product(std::string  n, int p);

    friend std::ostream& operator<<(std::ostream& os, const Product& p);
};

#endif // PRODUCT_H