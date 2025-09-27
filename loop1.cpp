

#include <iostream>
using namespace std;
int main()
{
    int a, b;
    cout << "Enter first diap:";
    cin >> a;
    cout << "Enter second diap:";
    cin >> b;

    if (a > b)
    {
        int temp = a;
        a = b;
        b = temp;
    }
    cout << "\nAll number in diap [" << a << ", " << b << "]:\n";
    int i = a;
    while (i <= b)
    {
        cout << i << " ";
        i++;
    }
    cout << "\nPar number in diap:\n";
    i = a;
    while (i <= b)
    {
        if (i % 2 == 0)
        {
            cout << i << " ";
        }
        i++;
    }
    cout << "\nNe par number in diap:\n";
    i = a;
    while (i <= b)
    {
        if (i % 7 == 0)
        {
            cout << i << " ";
        }
        i++;
    }
}


