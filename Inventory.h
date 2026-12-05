#ifndef INVENTORY
#define INVENTORY

#include <unordered_map>
#include <iostream>
#include "Product.h"

using namespace std;

class Inventory {
private:
    unordered_map<int, Product> inventory;

public:
    void addProduct(int id, const string& name, int quantity, float price);

    void searchById(int id) const;
};

#endif