#ifndef PRODUCT_H
#define PRODUCT_H

#include <string>
#include <iostream>

// Define class Product
class Product{
    private:
        std::string name;
        std::string sku;
        int quantity;

    public:
        // Constructor
        Product(std::string n, std::string s, int q);
        
        // Getters
        std::string getName() const;
        std::string getSku() const;
        int getQuantity() const;

        // Setters
        void setName(std::string newName);
        void setSku(std::string newSku);
    
        
        void updateQuantity(int amount);

};

#endif //PRODUCT_H