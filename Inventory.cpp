#include "Inventory.h"
#include <iostream>
#include <string>
#include "Product.h"

void Inventory::addProduct(int id, const string& name, int quantity, float price) {
    inventory[id] = Product(id, name, quantity, price);
    cout << "Added " << name << " to inventory." << endl;
}

void Inventory::deductProduct(int id, int qty) {
    auto it = inventory.find(id);

    if (it != inventory.end()) {
        cout << "Product found: " << endl;

        if (it->second.getQuantity() - qty >= 0) {

            it->second.deductQuantity(qty);

            cout << "Deducting " << qty << " number of units. New product info is below." << endl;

            it->second.display();
        } else {
            cout << "\33[33mSomething weird has happened... Can't find that many units available?\33[0m" << endl;
        }
    } else {
        cout << "\33[31mProduct with ID " << id << " not found.\33[0m" << endl;
    }
}

void Inventory::restockProduct(int id, int qty) {
    auto it = inventory.find(id);

    if (it != inventory.end()) {
        cout << "Product found: " << endl;

        it->second.restockQuantity(qty);

        cout << "Restocking " << qty << " number of units. New product info is below." << endl;

        it->second.display();
    } else {
        cout << "\33[31mProduct with ID " << id << " not found.\33[0m" << endl;
    }
}

void Inventory::searchById(int id) const {
    auto it = inventory.find(id);

    if (it != inventory.end()) {
        // Product found, display its details
        cout << "Product found: " << endl;
        it->second.display();
    } else {
        cout << "\33[31mProduct with ID " << id << " not found.\33[0m" << endl;
    }
}