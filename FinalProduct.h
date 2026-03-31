#ifndef FINALPRODUCT_H
#define FINALPRODUCT_H

#include "Product.h"

class FinalProduct : public Product {
private:
    float salePrice;

public:
    // Constructor
    FinalProduct(std::string n, std::string s, int q, float price);

    // Getters y Setters 
    float getSalePrice() const;
    void setSalePrice(float price);

   
    float calcProfitMargin() const; 
};

#endif // FINALPRODUCT_H