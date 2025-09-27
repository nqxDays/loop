
#include <iostream>
using namespace std;
int main()
{
    int num;
    int sum = 0;
    cout << "Enter number(for end enter 0) :\n";
    while (true)
    {
        cin >> num;
        if (num == 0)
        {
            break;
        }
            
        sum += num;
    }
    cout << "\nSum number = " << sum << endl;
}

