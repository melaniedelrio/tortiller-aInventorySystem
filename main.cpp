
#include "InventoryManager.h" 
#include "RawMaterial.h" 
#include "FinalProduct.h" 
#include <iostream>



//Fuction that displays de MENU
void displayMenu() 
{
    std::cout << "\n--- TORTILLERÍA JUANITA INVENTORY SYSTEM  ---" << std::endl;  
    std::cout << "\n---MENU  ---" << std::endl;
    std::cout << "1. Register sale" << std::endl;
    std::cout << "2. Register purchase/income" << std::endl;
    std::cout << "3. See the disponibility  of current products" << std::endl;
    std::cout << "4. Exit" << std::endl;
    std::cout << "Choose an option: ";
}

int main() {
     
    // iNITIALIZE THE INVENTORY CONTENT
    InventoryManager manager;
    
    
    RawMaterial maseca("Maseca", "20KG-HAR-MAZ", 100, 15.50f); 
    FinalProduct tortilla("Tortilla", "1KG-TORT-STD", 50, 22.00f);
    
   
    manager.addProduct(maseca); 
    manager.addProduct(tortilla);

    int choice;
    while (true) {
        displayMenu();
        std::cin >> choice;

        if (std::cin.fail()) {
            std::cout << "Error: Please type a number." << std::endl;
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            continue;
        }

        switch (choice) {
            case 1:
                manager.registerSale(); 
                break;
            case 2:
                manager.registerPurchase(); 
                break;
            case 3:
                manager.displayInventory(); 
                break;
            case 4:
                std::cout << "System closing..." << std::endl;
                return 0;
            default:
                std::cout << "Invalid option. Try again." << std::endl;
        }
    }
    return 0;
}