

#include <iostream>
using namespace std;
int main()
{
    double amount;
    int choice;
    cout << "=========================================\n";
    cout << "             Converter\n";
    cout << "=========================================\n";
    cout << "Get the currency:\n";
    cout << "1 - Dollar (USD)\n";
    cout << "2 - Euro\n";
    cout << "3 - PLN\n";
    cout << "You choice :\n";
    cin >> choice;

    cout << "Enter sum: ";
    cin >> amount;

    switch (choice)
    {
    case 1:
        cout << amount << "USD = " << amount * 47 << "UAH\n";
        cout << amount << "USD = " << (amount * 47) / 49 << "EUR\n";
        cout << amount << "USD = " << (amount * 47) / 11 << "PLN\n";
        break;
    case 2:
        cout << amount << "EUR = " << amount * 49 << "UAH\n";
        cout << amount << "EUR = " << (amount * 49) / 47 << "USD\n";
        cout << amount << "EUR = " << (amount * 49) / 11 << "PLN\n";
        break;
    case 3:
        cout << amount << "PLN = " << amount * 11 << "UAH\n";
        cout << amount << "PLN = " << (amount * 11) / 47 << "USD\n";
        cout << amount << "PLN = " << (amount * 11) / 49 << "EUR\n";
    default:
        cout << "Invalid choice!\n";
        break;
    }
}

