#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct InventoryItem {
    int ItemID;
    string ItemName;
    int Quantity;
    float Price;
};

class InventorySystem {
private:
    vector<InventoryItem> items;  // Array (vector for simplicity)

public:
    // Insert new item
    void insertItem(int id, string name, int qty, float price) {
        InventoryItem item = {id, name, qty, price};
        items.push_back(item);
        cout << "Item inserted successfully.\n";
    }

    // Delete item by ID
    void deleteItem(int id) {
        for (auto it = items.begin(); it != items.end(); ++it) {
            if (it->ItemID == id) {
                items.erase(it);
                cout << "Item deleted successfully.\n";
                return;
            }
        }
        cout << "Item not found.\n";
    }

    // Search item by ID or Name
    void searchItem(string key) {
        for (auto &item : items) {
            if (to_string(item.ItemID) == key || item.ItemName == key) {
                cout << "Item Found: " << item.ItemID << " | " 
                     << item.ItemName << " | " << item.Quantity << " | " << item.Price << "\n";
                return;
            }
        }
        cout << "Item not found.\n";
    }

    // Display price & quantity in Row-major and Column-major
    void managePriceQuantity() {
        cout << "\nRow-Major Order (Quantity, Price):\n";
        for (auto &item : items) {
            cout << "[" << item.Quantity << ", " << item.Price << "] ";
        }
        cout << "\n\nColumn-Major Order (Quantities then Prices):\n";
        for (auto &item : items) cout << item.Quantity << " ";
        cout << "\n";
        for (auto &item : items) cout << item.Price << " ";
        cout << "\n";
    }

    // Sparse representation (for items with low stock)
    void optimizeSparseStorage() {
        cout << "\nSparse Representation (low stock < 5):\n";
        for (auto &item : items) {
            if (item.Quantity < 5) {
                cout << "ID: " << item.ItemID << " -> Qty: " << item.Quantity << "\n";
            }
        }
    }

    // Display all items
    void displayItems() {
        cout << "\nCurrent Inventory:\n";
        for (auto &item : items) {
            cout << item.ItemID << " | " << item.ItemName 
                 << " | " << item.Quantity << " | " << item.Price << "\n";
        }
    }
};

int main() {
    InventorySystem inv;

    inv.insertItem(101, "Rice", 10, 55.5);
    inv.insertItem(102, "Wheat", 3, 40.0);
    inv.insertItem(103, "Oil", 15, 120.0);

    inv.displayItems();

    inv.searchItem("102");   // Search by ID
    inv.searchItem("Oil");   // Search by Name

    inv.deleteItem(101);
    inv.displayItems();

    inv.managePriceQuantity();
    inv.optimizeSparseStorage();

    return 0;
}
