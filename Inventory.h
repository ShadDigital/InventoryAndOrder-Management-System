#ifndef INVENTORY
#define INVENTORY

#include <unordered_map>
#include <iostream>
#include "Product.h"

using namespace std;

class Inventory {
private:
    unordered_map<int, Product> inventory;

    // Persistence methods
    void saveToFile();

    void loadFromFile();

public:
    Inventory();
    ~Inventory();

    void addProduct(int id, const string& name, int quantity, float price);

    void deductProduct(int id, int qty);

    void restockProduct(int id, int qty);

    void searchById(int id) const;

    void displayLowStockReport(int threshold) const;
};

#endif