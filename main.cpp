#include "Product.h"
#include "Inventory.h"
#include <iostream>
#include <string>
#include <unistd.h>

using namespace std;

int main() {
    cout << "By: (ProgTerminal) Shadrack Vithanage Don\n" << endl;

    Inventory inventory;
    int choice;

    cout << "Welcome to the Inventory Management System!" << endl;

    do {
        cout << "\n=== IMS Menu === " << endl;
        cout << "1. Add Product" << endl;
        cout << "2. Search Product by ID" << endl;
        cout << "3. Deduct Product by ID" << endl;
        cout << "4. Restock Product by ID" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int id, quantity;
                string name;
                float price;

                cout << "Enter Product ID: ";
                cin >> id;
                cout << "Enter Product Name: ";
                cin.ignore(); // Clear the newline character from the input buffer
                getline(cin, name);
                cout << "Enter Quantity: ";
                cin >> quantity;
                cout << "Enter Price: ";
                cin >> price;

                inventory.addProduct(id, name, quantity, price);
                break;
            }
            case 2: {
                int id;
                cout << "Enter Product ID to search: ";
                cin >> id;
                inventory.searchById(id);
                break;
            }
            case 3: {
                int id;
                int qty;
                cout << "Enter Product ID to search: ";
                cin >> id;
                cout << "Enter quantity sold: ";
                cin >> qty;
                inventory.deductProduct(id, qty);
                break;
            }
            case 4: {
                int id;
                int qty;
                cout << "Enter Product ID to search: ";
                cin >> id;
                cout << "Enter quantity to restock: ";
                cin >> qty;
                inventory.restockProduct(id, qty);
                break;
            }
            case 5:
                cout << "Exiting the program... Goodbye!" << endl;
                sleep(0.5); // Pause for 0.5 seconds before exiting
                break;
            default:
                cout << "\033[31mInvalid choice. Please try again.\033[0m" << endl;
        }

        cout << endl; // Add a newline for better readability
    } while (choice != 5);

    return 0;
}