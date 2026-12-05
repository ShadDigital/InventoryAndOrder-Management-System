#include <iostream>

#include <fstream>
#include <sstream>
#include <string>

#include "Product.h"
#include "Inventory.h"

using namespace std;

void Inventory::saveToFile() {
    ofstream file("inventory.csv");

    if (file.is_open()) {
        for (const auto& pair : inventory) {
            file << pair.second.getId() << ","
                 << pair.second.getName() << ","
                 << pair.second.getQuantity() << ","
                 << pair.second.getPrice() << endl;
        }
        file.close();
        cout << "Inventory saved successfully!" << endl;
    } else {
        cerr << "ERROR: couldn't open file for saving." << endl;
    }
}

void Inventory::loadFromFile() {
    ifstream file("inventory.csv");

    if (!file.is_open()) {
        return;
    }

    string line;

    while (std::getline(file, line)) {
        stringstream ss(line);
        string idStr, name, qtyStr, priceStr;

        getline(ss, idStr, ',');
        getline(ss, name, ',');
        getline(ss, qtyStr, ',');
        getline(ss, priceStr, ',');

        int id = stoi(idStr);
        int qty = stoi(qtyStr);
        float price = stof(priceStr);

        inventory[id] = Product(id, name, qty, price);
    }
    file.close();
}


Inventory::Inventory() {
    loadFromFile();
}

Inventory::~Inventory() {
    saveToFile();
}