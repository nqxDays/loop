

#include <iostream>
using namespace std;
int main()
{
    int secret = 482;
    int guess;
    int attempts = 0;
    cout << "Game 'Guess the number'! " << endl;
    cout << "I guessed a number from 1 to 500." << endl;
    cout << "Try guess (0 = exit)." << endl;
    while (true)
    {
        cout << "\n Enter number: ";
        cin >> guess;
        
        if (guess == 0)
        {
            cout << "The game was interruped, the guessed number was :" << secret << endl;
            break;
        }
        attempts++;
        if (guess == secret)
        {
            cout << "\n You guess number!" << endl;
            cout << " Try :" << attempts << endl;
            break;
        }
        else if (guess < secret)
        {
            cout << " My number pain!" << endl;
        }
        else
        {
            cout << " My number less!";
        }
    }
}

