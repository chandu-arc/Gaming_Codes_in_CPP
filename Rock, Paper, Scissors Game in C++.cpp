// Rock, Paper, Scissors Game in C++

#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

string getComputerChoice() {
    int choice = rand() % 3;  // 0, 1, or 2
    if (choice == 0) return "rock";
    else if (choice == 1) return "paper";
    else return "scissors";
}

string getResult(string player, string computer) {
    if (player == computer) return "It's a tie!";
    if ((player == "rock" && computer == "scissors") ||
        (player == "paper" && computer == "rock") ||
        (player == "scissors" && computer == "paper"))
        return "You win!";
    else
        return "You lose!";
}

int main() {
    srand(static_cast<unsigned int>(time(0)));

    string playerChoice;
    cout << " Welcome to Rock, Paper, Scissors!" << endl;
    cout << "Enter your choice (rock, paper, or scissors): ";
    cin >> playerChoice;

    string computerChoice = getComputerChoice();
    cout << "Computer chose: " << computerChoice << endl;

    string result = getResult(playerChoice, computerChoice);
    cout << result << endl;

    return 0;
}

