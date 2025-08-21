// Hangman Game in C++

#include <iostream>
#include <cstring>
#include <cstdlib>
#include <ctime>

using namespace std;

const int MAX_LIVES = 6;
const int MAX_WORDS = 7;

char words[MAX_WORDS][20] = {
    "apple",
    "banana",
    "computer",
    "elephant",
    "guitar",
    "hangman",
    "mobile"
};

void displayWord(const char word[], const char guessed[]) {
    for (int i = 0; word[i] != '\0'; i++) {
        if (strchr(guessed, word[i]))
            cout << word[i] << " ";
        else
            cout << "_ ";
    }
    cout << endl;
}

bool isWordGuessed(const char word[], const char guessed[]) {
    for (int i = 0; word[i] != '\0'; i++) {
        if (!strchr(guessed, word[i]))
            return false;
    }
    return true;
}

int main() {
    srand(time(0));
    int index = rand() % MAX_WORDS;
    char word[20];
    strcpy(word, words[index]);

    char guessed[26] = "";
    int lives = MAX_LIVES;
    char guess;

    cout << "Welcome to Hangman!" << endl;
    cout << "Guess the word, one letter at a time. You have " << lives << " lives.\n";

    while (lives > 0 && !isWordGuessed(word, guessed)) {
        displayWord(word, guessed);
        cout << "Enter a letter: ";
        cin >> guess;

        guess = tolower(guess);

        if (strchr(guessed, guess)) {
            cout << "You've already guessed that letter!\n";
            continue;
        }

        int len = strlen(guessed);
        guessed[len] = guess;
        guessed[len + 1] = '\0';

        if (!strchr(word, guess)) {
            lives--;
            cout << "Wrong guess! Lives left: " << lives << "\n";
        } else {
            cout << "Good guess!\n";
        }
    }

    if (isWordGuessed(word, guessed)) {
        cout << "Congratulations! You guessed the word: " << word << "\n";
    } else {
        cout << "Game Over! The word was: " << word << "\n";
    }

    return 0;
}

