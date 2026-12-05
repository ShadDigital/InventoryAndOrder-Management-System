#ifndef PRODUCT
#define PRODUCT

#include <string>

class Product {
private:
    int id;
    string name;
    int quantity;
    float price;

public:
    Product(int productId, string productName, int productQty, float productPrice) {
        id = productId;
        name = productName;
        quantity = productQty;
        price = productPrice;
    }

    string getName() const;

    int getQuantity() const;

    void display() const;
};

#endif