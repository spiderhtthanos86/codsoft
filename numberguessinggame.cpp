#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
     
int main() {
    srand(time(0)); 
    int secret = rand() % 100 + 1; 
    int guess = 0;

    cout << "===== Number Guessing Game =====\n";
    cout << "I have picked a number between 1 and 100.\n";

    while (guess != secret) {
        cout << "Enter your guess: ";
        if (!(cin >> guess)) { 
            cout << "Invalid input! Please enter a number.\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        if (guess > secret) cout << "Too high!\n";
        else if (guess < secret) cout << "Too low!\n";
        else cout << "🎉 Correct! You guessed the number!\n";
    }

    return 0;
}
