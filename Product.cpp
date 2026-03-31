#include "Product.h"

// Implementation of the constructor
Product::Product(std::string n, std::string s, int q)
    : name(n), sku(s), quantity(q) {}

// Implementation of the getters
std::string Product::getName() const {
    return name;
}

std::string Product::getSku() const {
    return sku;
}

int Product::getQuantity() const {
    return quantity;
}

// Implementation of the setters
void Product::setName(std::string newName) {
    name = newName;
}

void Product::setSku(std::string newSku) {
    sku = newSku;
}


void Product::updateQuantity(int amount) {
    quantity += amount;
    std::cout << "DEBUG: " << name << " quantity updated by " << amount << ". New quantity: " << quantity << std::endl;
}