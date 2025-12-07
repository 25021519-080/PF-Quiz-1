/* Write a program for a cloud storage service. Read N customers and storage used by each customer (in GB). 
First 15 GB is free; above that charge 25 per GB.
If paid amount for a customer exceeds 2000 print “Heavy User”. 
Print amount per customer and total earnings. Use variables, input/output, loops and conditions. */

#include <iostream>
using namespace std;

int main(){
    
    int customers = 0;
    
    cout << "Enter number of customers: ";
    cin >> customers;
    
    int storage[customers] = {0};
    int total = 0;
    
    for(int i = 0; i < customers; i++){
        int price = 0;
        cout << "Enter storage used by customer " << i + 1 << " in GBs: "; 
        cin >> storage[i];
        if(storage[i] > 15){
            storage[i] = storage[i] - 15;
            price = 25 * storage[i];
        }
        if(price > 2000){
            cout << "Heavy User" << endl; 
        }
        cout << "Your total amount is: " << price << endl;
        total += price;
    }
    cout << "Your total earnings are: " << total;
    
    return 0;
}
