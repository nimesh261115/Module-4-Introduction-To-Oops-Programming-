#include <iostream>
#include <string>
using namespace std;

class FoodOrder {
private:
    string customerName;
    int choice;
    int quantity;
    float totalBill;

public:
    FoodOrder() {
        choice = 0;
        quantity = 0;
        totalBill = 0.0;
    }

    void getCustomerName() {
        cout << "\nEnter Customer Name: ";
        cin.ignore(); // ensures no leftover input
        getline(cin, customerName);
    }

    void displayMenu() {
        cout << "\n========== MENU ==========\n";
        cout << "1. Burger      - Rs. 120\n";
        cout << "2. Pizza       - Rs. 250\n";
        cout << "3. Sandwich    - Rs. 100\n";
        cout << "4. Cold Drink  - Rs. 60\n";
        cout << "5. Exit\n";
        cout << "==========================\n";
    }

    float getPrice(int itemChoice) {
        switch (itemChoice) {
            case 1: return 120;
            case 2: return 250;
            case 3: return 100;
            case 4: return 60;
            default: return 0;
        }
    }

    void takeOrder() {
        while (true) {
            displayMenu();
            cout << "\nEnter your choice (1-5): ";
            cin >> choice;

            if (choice == 5) {
                cout << "\nExiting Order Menu...\n";
                break;
            }

            if (cin.fail() || choice < 1 || choice > 5) {
                cout << "\nInvalid choice! Please try again.\n";
                cin.clear();
                cin.ignore(1000, '\n');
                continue;
            }

            cout << "Enter Quantity: ";
            cin >> quantity;

            if (cin.fail() || quantity <= 0) {
                cout << "\nInvalid quantity! Please try again.\n";
                cin.clear();
                cin.ignore(1000, '\n');
                continue;
            }

            float price = getPrice(choice);
            totalBill += price * quantity;

            cout << "\nItem added successfully!\n";

            char cont;
            cout << "Do you want to order more items? (y/n): ";
            cin >> cont;

            if (cont == 'n' || cont == 'N')
                break;
        }
    }

    void generateBill() {
        cout << "\n==============================\n";
        cout << "Customer Name: " << customerName << endl;
        cout << "Total Bill: Rs. " << totalBill << endl;
        cout << "==============================\n";
        cout << "Thank you for ordering! :)\n";
    }
};

int main() {
    FoodOrder order;
    order.getCustomerName();
    order.takeOrder();
    order.generateBill();
    return 0;
}

