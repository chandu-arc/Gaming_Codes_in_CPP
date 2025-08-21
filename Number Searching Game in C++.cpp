// Number Searching Game in C++

#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    int secretNumber, guess, attempts = 0;
    const int MAX_TRIES = 10;

    // Seed random number generator
    srand(static_cast<unsigned int>(time(0)));
    secretNumber = rand() % 100 + 1;  // Random number between 1 and 100

    cout << " Welcome to the Number Guessing Game!" << endl;
    cout << "Guess the number between 1 and 100. You have " << MAX_TRIES << " attempts." << endl;

    while (attempts < MAX_TRIES) {
    	cout<<"\n" << endl;
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;
        cout<<"\n" << endl;

        if (guess == secretNumber) {
            cout << " Congratulations! You guessed the number in " << attempts << " tries." << endl;
            break;
        } else if (guess < secretNumber) {
            cout << " Too low!" << endl;
        } else {
            cout << " Too high!" << endl;
        }
    }

    if (guess != secretNumber) {
        cout << " Sorry, you've used all your attempts. The number was " << secretNumber << "." << endl;
    }

    return 0;
}


