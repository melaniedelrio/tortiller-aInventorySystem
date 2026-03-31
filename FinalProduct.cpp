#include "FinalProduct.h"

//  Constructor
FinalProduct::FinalProduct(std::string n, std::string s, int q, float price)
    : Product(n, s, q), salePrice(price) {}

// Getters y Setters
float FinalProduct::getSalePrice() const {
    return salePrice;
}

void FinalProduct::setSalePrice(float price) {
    if (price > 0) { 
        salePrice = price;
    }
}


float FinalProduct::calcProfitMargin() const {
    
    const float FIXED_COST = 5.0f;
    return salePrice - FIXED_COST; 
}