//
// Created by Milena on 22.02.2026.
//

#ifndef TEMPLATE_ARRAY_T__18_02_PRODUCT_H
#define TEMPLATE_ARRAY_T__18_02_PRODUCT_H
#include "MyString.h"
#include <iostream>
using namespace std;

class Product {
    MyString name;

public:
    Product() : name("Unknown") {}

    Product(MyString n) : name(n) {}

    friend ostream& operator<<(ostream& os, const Product& p) {
        os << p.name;
        return os;
    }

    friend istream& operator>>(istream& is, Product& p) {
        is >> p.name;
        return is;
    }

};
#endif //TEMPLATE_ARRAY_T__18_02_PRODUCT_H