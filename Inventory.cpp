#include "Inventory.h"
#include <iostream>
#include <string>
#include "Product.h"

void Inventory::addProduct(int id, const string& name, int quantity, float price) {
    inventory[id] = Product(id, name, quantity, price);
    cout << "Added " << name << " to inventory." << endl;
}

void Inventory::searchById(int id) const {
    auto it = inventory.find(id);

    if (it != inventory.end()) {
        // Product found, display its details
        cout << "Product found: " << endl;
        it->second.display();
    } else {
        cout << "Product with ID " << id << " not found." << endl;
    }
}