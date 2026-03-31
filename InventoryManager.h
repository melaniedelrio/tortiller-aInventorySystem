#ifndef INVENTORYMANAGER_H
#define INVENTORYMANAGER_H

#include <vector>
#include <string>
#include "Product.h"

class InventoryManager {
private:

    //We store all the products inside a vector
    std::vector<Product> allProducts; 

public:
    InventoryManager(); // Constructor 
    // Methods for the  MENU
    void addProduct(const Product& p);  // Add a new product 
    void displayInventory() const;      //Method for  option 3
    // Método clave para el menú
    Product* getProductBySKU(const std::string& sku);
    // Option 2 
    void registerSale();
    void registerPurchase();
};

#endif // INVENTORYMANAGER_H