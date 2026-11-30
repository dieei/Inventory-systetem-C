#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    string customerName, phoneModel;
    double price, quantity, discount, total, amountPaid, balance;

    cout << "=== PHONE SALES RECEIPT ===" << endl;
    cout << "Enter Customer Name: ";
    getline(cin, customerName);
    cout << "Enter Phone Model: ";
    getline(cin, phoneModel);
    cout << "Enter Price per Phone: ";
    cin >> price;
    cout << "Enter Quantity: ";
    cin >> quantity;

    total = price * quantity;

    // Discount: 10% if total > 50000
    if (total > 50000) {
        discount = total * 0.10;
    } else {
        discount = 0;
    }

    double amountAfterDiscount = total - discount;

    cout << "Enter Amount Paid: ";
    cin >> amountPaid;
    balance = amountPaid - amountAfterDiscount;

    cout << fixed << setprecision(2);
    cout << "\n------ RECEIPT ------" << endl;
    cout << "Customer: " << customerName << endl;
    cout << "Phone Model: " << phoneModel << endl;
    cout << "Total: " << total << endl;
    cout << "Discount: " << discount << endl;
    cout << "Amount to Pay: " << amountAfterDiscount << endl;
    cout << "Amount Paid: " << amountPaid << endl;
    cout << "Balance: " << balance << endl;

    return 0;
}