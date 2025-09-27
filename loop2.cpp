

#include <iostream>
using namespace std;
int main()
{
    int a, b;
    cout << "Enter fist diap:";
    cin >> a;
    cout << "Enter second diap:";
    cin >> b;

    if (a > b)
    {
        int temp = a;
        a = b;
        b = temp;
    }
    int sum = 0;
    int i = a;
    while (i <= b)
    {
        sum += i;
        i++;
    }
    cout << " \nSum in diap[" << a << ", " << b << "] = " << sum << endl;
}

