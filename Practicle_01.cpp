#include <iostream>
using namespace std;

class Wallet {
private:
    int walletID;
    string userName;
    double balance;

public:
    Wallet(int id, string name, double bal = 0) {
        walletID = id;
        userName = name;
        balance = bal;
    }

    void addMoney(int amount) {
        if (amount > 0) {
            balance += amount;
            cout << amount << " added successfully.\n";
        } else {
            cout << "Invalid amount!\n";
        }
    }

    void transferMoney(Wallet &receiver, int amount) {
        if (amount <= 0) {
            cout << "Invalid transfer amount!\n";
        }
        else if (amount > balance) {
            cout << "Error: Insufficient balance!\n";
        }
        else {
            balance -= amount;
            receiver.balance += amount;
            cout << amount << " transferred to "
                 << receiver.userName << " successfully.\n";
        }
    }

    void showDetails() {
        cout << "\n Wallet Details\n";
        cout << "Wallet ID : " << walletID << endl;
        cout << "User Name : " << userName << endl;
        cout << "Balance   : ₹" << balance << endl;
    }
};

int main() {

    Wallet myWallet(1, "Uttam", 500);
    Wallet otherWallet(2, "Vrit", 300);

    int choice;
    int amount;
    do {
        cout << "1. Add Money to My Wallet\n";
        cout << "2. Transfer Money to Second Person\n";
        cout << "3. View Wallets of both members\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter amount to add: ";
                cin >> amount;
                myWallet.addMoney(amount);
                break;

            case 2:
                cout << "Enter amount to transfer: ";
                cin >> amount;
                myWallet.transferMoney(otherWallet, amount);
                break;

            case 3:
                myWallet.showDetails();
                otherWallet.showDetails();
                break;

            case 4:
                cout << "Exiting... Thank you!\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}
