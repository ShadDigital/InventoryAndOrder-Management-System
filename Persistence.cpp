#include <iostream>

#include <fstream>
#include <sstream>
#include <string>
#include <unistd.h>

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
        cout << "\033[31mERROR: couldn't open file for saving.\033[0m" << endl;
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
    displayLowStockReport(5); // Display low stock report for items below 5 units
}

Inventory::~Inventory() {
    saveToFile();
    sleep(1); // Pause for 1 second before exiting
}