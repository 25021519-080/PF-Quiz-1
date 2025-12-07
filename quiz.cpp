/* Write a program for a cloud storage service. Read N customers and storage used by each customer (in GB). 
First 15 GB is free; above that charge 25 per GB.
If paid amount for a customer exceeds 2000 print “Heavy User”. 
Print amount per customer and total earnings. Use variables, input/output, loops and conditions. */

#include <iostream>
using namespace std;

int main() {
    int customers = 0;
    cout << "Enter number of customers: ";
    cin >> customers;

    int total = 0;

    for (int i = 1; i <= customers; i++) {
        int storage = 0;
        int price = 0;

        cout << "Enter storage used by customer " << i << " in GBs: ";
        cin >> storage;

        if (storage > 15) {
            price = (storage - 15) * 25;
        }

        if (price > 2000) {
            cout << "Heavy User" << endl;
        }

        cout << "Amount to pay: " << price << endl;
        total += price;
    }

    cout << "Total earnings: " << total << endl;
    return 0;
}
