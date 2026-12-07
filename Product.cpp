#include "Product.h"
#include <iostream>
#include <string>

using namespace std;

Product::Product(int productId, string productName, int productQty, float productPrice) {
    id = productId;
    name = productName;
    quantity = productQty;
    price = productPrice;
}

void Product::deductQuantity(int qty) {
    quantity -= qty;
}

void Product::restockQuantity(int qty) {
    quantity += qty;
}

string Product::getName() const {
    return name;
}

int Product::getQuantity() const {
    return quantity;
}

int Product::getId() const {
    return id;
}

float Product::getPrice() const {
    return price;
}

void Product::display() const {
    cout << "ID: " << id << " | Name: " << name << " | Quantity: " << quantity << " | Price: $" << price << endl;
}