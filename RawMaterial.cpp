#include "RawMaterial.h"

// Implementation of the constructor
RawMaterial::RawMaterial(std::string n, std::string s, int q, float cost)
    // Initialize the base (Product) first, then the own attributes
    : Product(n, s, q), costPerUnit(cost) {}

// Implementation of  Getters y Setters
float RawMaterial::getCostPerUnit() const {
    return costPerUnit;
}

void RawMaterial::setCostPerUnit(float cost) {
    if (cost >= 0) { // Simple validation
        costPerUnit = cost;
    }
}

// 
// Total cost = Quantity * Cost per unit
float RawMaterial::calcProductionCost() const {
    return getQuantity() * costPerUnit;
}