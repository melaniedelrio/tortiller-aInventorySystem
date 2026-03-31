#ifndef RAWMATERIAL_H
#define RAWMATERIAL_H

#include "Product.h" 

class RawMaterial : public Product {
private:
    float costPerUnit;

public:
    // Constructor 
    RawMaterial(std::string n, std::string s, int q, float cost);

    // Getters y Setters
    float getCostPerUnit() const;
    void setCostPerUnit(float cost);

    
    float calcProductionCost() const;
};

#endif // RAWMATERIAL_H