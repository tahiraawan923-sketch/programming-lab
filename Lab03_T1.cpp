/*
 * Lab       : 03 - Programming Fundamentals
 * Name      : Tahira Fatima
 * Roll No   : 2026-SE-18
 * University: University of Azad Jammu and Kashmir (UAJK)
 * Date      : 15-12-2026
 * Purpose   : Print a shopping Bill woth 18% sales tax
  */

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    const double TAX_RATE = 0.18;

    string itemName;
    double price, subtotal, tax, total;
    int quantity;
    
    cout << "Item name : ";
    getline(cin, itemName);

    cout << "Unit price: ";
    cin >> price;

    cout << "Quantity  : ";
    cin >> quantity;

    subtotal = price * quantity;
    tax = subtotal * TAX_RATE;
    total = subtotal + tax;

    cout << fixed << setprecision(2);

    cout << "------------Bill------------\n";

    cout << "Item        : " << itemName << endl;
    cout << "Subtotal    : Rs. " << subtotal << endl;
    cout << "Tax (18%)   : Rs. " << tax << endl;
    cout << "Total       : Rs. " << total << endl;

    cout << "----------------------------\n";

    return 0;
}