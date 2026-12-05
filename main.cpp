#include "Product.h"
#include "Inventory.h"
#include <iostream>
#include <string>
#include <unistd.h>

using namespace std;

int main() {
    Inventory inventory;
    int choice;

    cout << "Welcome to the Inventory Management System!" << endl;

    do {
        cout << "\n=== IMS Menu === " << endl;
        cout << "1. Add Product" << endl;
        cout << "2. Search Product by ID" << endl;
        cout << "3. Exit" << endl;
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
            case 3:
                cout << "Exiting the program... Goodbye!" << endl;
                sleep(1); // Pause for 1 second before exiting
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }

        cout << endl; // Add a newline for better readability
    } while (choice != 3);

    return 0;
}