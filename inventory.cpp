#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    int productId;
    string productName;
    double unitPrice;
    int quantityInStock;

public:
    // Constructor
    Product() {}

    Product(int id, string name, double price, int qty) {
        productId = id;
        productName = name;
        unitPrice = price;
        quantityInStock = qty;
    }

    // Set product details
    void setProduct(int id, string name, double price, int qty) {
        productId = id;
        productName = name;
        unitPrice = price;
        quantityInStock = qty;
    }

    int getProductId() {
        return productId;
    }

    // Add stock
    void addStock(int qty) {
        if (qty > 0) {
            quantityInStock += qty;
            cout << "Stock added successfully.\n";
        } else {
            cout << "Invalid quantity.\n";
        }
    }

    // Sell stock
    void sellStock(int qty) {
        if (qty > quantityInStock) {
            cout << "Error: Not enough stock available.\n";
        } else {
            quantityInStock -= qty;
            cout << "Stock sold successfully.\n";
        }
    }

    // Display product
    void display() {
        cout << productId << "\t"
             << productName << "\t"
             << unitPrice << "\t"
             << quantityInStock << endl;
    }
};

int main() {
    Product p[100];
    int count = 0;
    int choice, id, qty;
    string name;
    double price;
    bool found;

    do {
        cout << "\n===== INVENTORY MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Product\n";
        cout << "2. View Products\n";
        cout << "3. Search Product\n";
        cout << "4. Add Stock\n";
        cout << "5. Sell Stock\n";
        cout << "6. Delete Product\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1: // Add product
            cout << "Enter Product ID: ";
            cin >> id;
            cout << "Enter Product Name: ";
            cin >> name;
            cout << "Enter Unit Price: ";
            cin >> price;
            cout << "Enter Quantity: ";
            cin >> qty;

            p[count].setProduct(id, name, price, qty);
            count++;
            cout << "Product added successfully.\n";
            break;

        case 2: // View products
            if (count == 0) {
                cout << "No products available.\n";
            } else {
                cout << "ID\tName\tPrice\tQuantity\n";
                for (int i = 0; i < count; i++) {
                    p[i].display();
                }
            }
            break;

        case 3: // Search product
            cout << "Enter Product ID to search: ";
            cin >> id;
            found = false;
            for (int i = 0; i < count; i++) {
                if (p[i].getProductId() == id) {
                    cout << "ID\tName\tPrice\tQuantity\n";
                    p[i].display();
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << "Product not found.\n";
            break;

        case 4: // Add stock
            cout << "Enter Product ID: ";
            cin >> id;
            cout << "Enter quantity to add: ";
            cin >> qty;
            found = false;

            for (int i = 0; i < count; i++) {
                if (p[i].getProductId() == id) {
                    p[i].addStock(qty);
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << "Product not found.\n";
            break;

        case 5: // Sell stock
            cout << "Enter Product ID: ";
            cin >> id;
            cout << "Enter quantity to sell: ";
            cin >> qty;
            found = false;

            for (int i = 0; i < count; i++) {
                if (p[i].getProductId() == id) {
                    p[i].sellStock(qty);
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << "Product not found.\n";
            break;

        case 6: // Delete product
            cout << "Enter Product ID to delete: ";
            cin >> id;
            found = false;

            for (int i = 0; i < count; i++) {
                if (p[i].getProductId() == id) {
                    for (int j = i; j < count - 1; j++) {
                        p[j] = p[j + 1];
                    }
                    count--;
                    cout << "Product deleted successfully.\n";
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << "Product not found.\n";
            break;

        case 0:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 0);

    return 0;
}

