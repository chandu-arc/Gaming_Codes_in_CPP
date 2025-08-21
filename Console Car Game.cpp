// Console Car Game


#include <iostream>
#include <conio.h>   // For _kbhit() and _getch()
#include <windows.h> // For Sleep()

using namespace std;

const int width = 20;
const int height = 10;
int carPos = width / 2;
bool gameOver = false;

void draw() {
    system("cls"); // Clear screen

    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            if (i == height - 1 && j == carPos)
                cout << "A"; // Car
            else
                cout << ".";
        }
        cout << endl;
    }
}

void input() {
    if (_kbhit()) {
        char key = _getch();
        if (key == 'a' && carPos > 0)
            carPos--;
        else if (key == 'd' && carPos < width - 1)
            carPos++;
        else if (key == 'q')
            gameOver = true;
    }
}

void logic() {
    // Add obstacle logic here if you want to expand
}

int main() {
    cout << " Car Game Started! Use 'a' to move left, 'd' to move right, 'q' to quit.\n";
    Sleep(5000);

    while (!gameOver) {
        draw();
        input();
        logic();
        Sleep(100); // Control game speed
    }

    cout << " Game Over!\n";
    return 0;
}

