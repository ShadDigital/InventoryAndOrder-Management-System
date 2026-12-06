#include "Inventory.h"
#include <iostream>
#include <string>

using namespace std;

void Inventory::displayLowStockReport(int threshold) const {
    bool foundLowStock = false;
    cout << "\033[38;5;208m=== Low Stock Report ===\033[0m" << endl;

    for (const auto& pair : inventory) {
        const Product& product = pair.second;
        if (product.getQuantity() < threshold) {
            product.display();
            foundLowStock = true;
        }
    }

    if (foundLowStock) {
        cout << "\033[33m=== Found items low on stock ===\033[0m" << endl;
    } else {
        cout << "\033[32m=== No items found low on stock below " << threshold << " units available. ===\033[0m" << endl;
    }
}