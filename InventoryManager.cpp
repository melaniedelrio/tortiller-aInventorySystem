#include "InventoryManager.h"
#include <iostream>
#include "RawMaterial.h" 
#include "FinalProduct.h" 

InventoryManager::InventoryManager() {
    RawMaterial frijoCostal("Frijol", "10KG-FRJL-NEG", 600, 400.0f); 
    FinalProduct soda("Soda", "2LT-RFSC-CLAD", 50, 22.00f);

}

void InventoryManager::addProduct(const Product& p) {
    allProducts.push_back(p);
}

// Option 3 show inventory
void InventoryManager::displayInventory() const {
    std::cout << "\n--- CURRENT INVENTORY ---" << std::endl;
    if (allProducts.empty()) {
        std::cout << "iNVENTORY EMPTY." << std::endl;
        return;
    }
    
    
    std::cout << "SKU | NAME | QUANTITY" << std::endl;
    std::cout << "-----------------------------------" << std::endl;

    for (const auto& p : allProducts) {
       
        std::cout << p.getSku() << " | " << p.getName() << " | " << p.getQuantity() << std::endl;
    }
}


Product* InventoryManager::getProductBySKU(const std::string& sku) {
    for (auto& p : allProducts) {
        if (p.getSku() == sku) {
            return &p; 
        }
    }
    return nullptr; 
}

// Option 1 
void InventoryManager::registerSale() {
    std::string sku;
    int amount;
    std::cout << "Type the sku of the sold product: ";
    std::cin >> sku;
    std::cout << "Type the quantity sold  ";
    std::cin >> amount;
    
    Product* p = getProductBySKU(sku);
    
    if (p != nullptr) {
        if (p->getQuantity() >= amount) {
            p->updateQuantity(-amount);
            std::cout << "Sale registered.New stock of " << p->getName() << ": " << p->getQuantity() << std::endl;
            
        } else {
            std::cout << "ERROR: insufficient stock." << std::endl;
        }
    } else {
        std::cout << "ERROR: SKU not found." << std::endl;
    }
}

// Option 2
void InventoryManager::registerPurchase() {
    std::string sku;
    int amount;
    std::cout << "Type the SKU of the product purchased ";
    std::cin >> sku;
    std::cout << "Type the quantity purchased: ";
    std::cin >> amount;

    Product* p = getProductBySKU(sku);

    if (p != nullptr) {
        p->updateQuantity(amount); 
        std::cout << "Purchase registered. New stock of " << p->getName() << ": " << p->getQuantity() << std::endl;
       
    } else {
        std::cout << "ERROR: SKU not found." << std::endl;
    }
}