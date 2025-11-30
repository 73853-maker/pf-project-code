#include <iostream>
using namespace std;
int main()
 {
    string items[5] = {"Burger", "Pizza", "Pasta", "Fries", "Coke"};
    int prices[5] = {250, 500, 300, 150, 50};
    int quantity[5];
    int total = 0;
    cout << "Welcome to Our Restaurant\n\n";
    cout << "Menu:\n";
    for (int i = 0; i < 5; i++)
	{
    cout << i+1 << ". " << items[i] << " - Rs " << prices[i] << endl;
    }
    cout << "\nEnter quantity for each item:\n";
    for (int i = 0; i < 5; i++) 
	{
    cout << items[i] << ": ";
    cin >> quantity[i];
    }
    cout << "\n----- Your Bill -----\n";
    for (int i = 0; i < 5; i++) 
	{
    int itemTotal = prices[i] * quantity[i];
    total += itemTotal;
    cout << items[i] << " x " << quantity[i] << " = Rs " << itemTotal << endl;
    }
    char extra;
    cout << "\nDo you want extra cheese or ketchup? (y/n): ";
    cin >> extra;
    int extraCharges = 0;
    if (extra == 'y' || extra == 'Y') 
	{
    extraCharges = 200;
    total += extraCharges;
    }
    char payment;
    cout << "\nPayment Method (c for Cash / d for Card): ";
    cin >> payment;
    int tax = 0;
    if (payment == 'c' || payment == 'C') 
	{
    tax = total * 10 / 100;  
    }
    else 
	{
    tax = 0;  
    }
    int grandTotal = total + tax;
    cout << "\nSubtotal: Rs " << total - tax << endl;
    cout << "Extra Charges: Rs " << extraCharges << endl;
    cout << "Tax: Rs " << tax << endl;
    cout << "Grand Total: Rs " << grandTotal << endl;
    cout << "\nThank you! for coming sir.\n";
    return 0;
}
