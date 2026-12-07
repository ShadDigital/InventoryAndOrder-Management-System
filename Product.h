#ifndef PRODUCT
#define PRODUCT

#include <string>

using namespace std;

class Product {
private:
    int id;
    string name;
    int quantity;
    float price;

public:
    Product() = default;

    Product(int productId, string productName, int productQty, float productPrice);

    void deductQuantity(int qty);

    string getName() const;

    int getQuantity() const;

    void restockQuantity(int qty);
    
    int getId() const;

    float getPrice() const;

    void display() const;
};

#endif